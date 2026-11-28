/*
 * XREFs of ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B04C
 * Callers:
 *     ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x18040A550 (-Commit@CExtrinsicPropertyStore@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x18040B558 (-_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEA.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040DF3C (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x180463FAC (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A0090 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_CommitPlaceholderProperties(CExtrinsicPropertyStore *this)
{
  signed int FileHandleObjectAndDuplicateHandle; // ebx
  char v3; // cl
  __int64 v4; // rax
  char v5; // si
  __int128 v6; // xmm1
  void **v7; // r8
  enum PLACEHOLDER_STATES *v8; // r9
  signed int FilePlaceholderInformationAndStates; // eax
  __int64 v11; // rax
  void **v12; // [rsp+28h] [rbp-31h]
  _OWORD v13[2]; // [rsp+30h] [rbp-29h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-9h] BYREF
  __int64 v15; // [rsp+58h] [rbp-1h] BYREF
  struct IFileHandle *v16; // [rsp+60h] [rbp+7h] BYREF
  struct _GUID v17; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE FileInformation[8]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+80h] [rbp+27h]

  hFile = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  FileHandleObjectAndDuplicateHandle = CExtrinsicPropertyStore::_GetFileHandleObjectAndDuplicateHandle(
                                         this,
                                         &v16,
                                         &hFile,
                                         0x80000000);
  if ( FileHandleObjectAndDuplicateHandle >= 0 )
  {
    if ( GetFileInformationByHandleEx(hFile, FileStandardInfo, FileInformation, 0x18u)
      || (FileHandleObjectAndDuplicateHandle = ResultFromKnownLastError(), FileHandleObjectAndDuplicateHandle >= 0) )
    {
      *(_QWORD *)v17.Data4 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17.Data4);
      FileHandleObjectAndDuplicateHandle = Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
                                             *((Windows::Internal::FilePlaceholderHelper **)this + 11),
                                             (const unsigned __int16 *)this + 76,
                                             (const struct FILE_PLACEHOLDER_INFORMATION *)*((unsigned int *)this + 47),
                                             (enum PLACEHOLDER_STATES)&GUID_0095a475_f357_475c_a5b7_cb183e48a1be,
                                             (const struct _GUID *)v17.Data4,
                                             v12);
      if ( FileHandleObjectAndDuplicateHandle >= 0 )
      {
        v3 = *((_BYTE *)this + 184);
        if ( !v3 || !*((_BYTE *)this + 185) && ((v4 = *((_QWORD *)this + 21), v4 == -1) || v4 == v19) )
        {
          v5 = 0;
          if ( !v3 )
          {
            if ( GetFileInformationByHandleEx(hFile, FileAttributeTagInfo, &v15, 8u) )
            {
              FileHandleObjectAndDuplicateHandle = 0;
            }
            else
            {
              FileHandleObjectAndDuplicateHandle = ResultFromKnownLastError();
              if ( FileHandleObjectAndDuplicateHandle < 0 )
                goto LABEL_24;
            }
            if ( *((_BYTE *)this + 185) )
              goto LABEL_24;
            if ( (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(v15, SHIDWORD(v15)) & 2) == 0 )
              goto LABEL_24;
            v11 = *((_QWORD *)this + 21);
            if ( v11 != -1 && v11 != v19 )
              goto LABEL_24;
            FilePlaceholderInformationAndStates = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v17.Data4 + 40LL))(*(_QWORD *)v17.Data4);
            goto LABEL_23;
          }
        }
        else
        {
          v5 = 1;
        }
        v6 = *(_OWORD *)((char *)this + 168);
        v13[0] = *(_OWORD *)((char *)this + 152);
        v13[1] = v6;
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        FileHandleObjectAndDuplicateHandle = CExtrinsicPropertyStore::_GetFileHandleObjectAndDuplicateHandle(
                                               this,
                                               &v16,
                                               &hFile,
                                               0x40000000u);
        if ( FileHandleObjectAndDuplicateHandle >= 0 )
        {
          if ( !v5 )
          {
LABEL_19:
            if ( FileHandleObjectAndDuplicateHandle < 0 )
              goto LABEL_24;
            if ( !*((_BYTE *)this + 184) )
              goto LABEL_24;
            FileHandleObjectAndDuplicateHandle = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                                                   hFile,
                                                   v13,
                                                   0LL,
                                                   0LL);
            if ( FileHandleObjectAndDuplicateHandle < 0 )
              goto LABEL_24;
            FilePlaceholderInformationAndStates = Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
                                                    hFile,
                                                    (char *)this + 152,
                                                    0LL,
                                                    v8);
            *((_BYTE *)this + 184) = 0;
LABEL_23:
            FileHandleObjectAndDuplicateHandle = FilePlaceholderInformationAndStates;
            goto LABEL_24;
          }
          FileHandleObjectAndDuplicateHandle = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v17.Data4 + 40LL))(
                                                 *(_QWORD *)v17.Data4,
                                                 1LL);
          if ( FileHandleObjectAndDuplicateHandle >= 0 )
          {
            *(_QWORD *)&v17.Data1 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            FileHandleObjectAndDuplicateHandle = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
                                                   (Windows::Internal::FilePlaceholderHelper *)&GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
                                                   &v17,
                                                   v7);
            if ( FileHandleObjectAndDuplicateHandle >= 0 )
            {
              FileHandleObjectAndDuplicateHandle = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v17.Data1
                                                                                             + 24LL))(
                                                     *(_QWORD *)&v17.Data1,
                                                     *((unsigned int *)this + 49));
              if ( FileHandleObjectAndDuplicateHandle >= 0 )
              {
                v15 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
                FileHandleObjectAndDuplicateHandle = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17.Data1)(
                                                       *(_QWORD *)&v17.Data1,
                                                       &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                                                       &v15);
                if ( FileHandleObjectAndDuplicateHandle >= 0 )
                  FileHandleObjectAndDuplicateHandle = (*(__int64 (__fastcall **)(__int64, struct IFileHandle *, _QWORD))(*(_QWORD *)v15 + 32LL))(
                                                         v15,
                                                         v16,
                                                         0LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            goto LABEL_19;
          }
        }
      }
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17.Data4);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)FileHandleObjectAndDuplicateHandle;
}
