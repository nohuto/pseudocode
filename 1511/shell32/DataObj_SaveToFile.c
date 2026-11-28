/*
 * XREFs of DataObj_SaveToFile @ 0x18042E928
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A1880 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x18042E574 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180463814 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     AddZoneIdentifier @ 0x180509EB0 (AddZoneIdentifier.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5,
        __int64 a6)
{
  int v8; // esi
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // r12d
  int v12; // eax
  HANDLE FileW; // rdi
  DWORD v14; // ebx
  const void *v15; // rax
  signed int LastError; // eax
  const FILETIME *v17; // r9
  const FILETIME *v18; // r8
  const FILETIME *v19; // rdx
  signed int v20; // eax
  HANDLE v21; // rax
  void *v22; // rbx
  const FILETIME *v23; // r9
  const FILETIME *v24; // r8
  const FILETIME *v25; // rdx
  unsigned int DWORD; // eax
  int v27; // eax
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  LONG wEventId; // [rsp+48h] [rbp-B8h]
  IStorage *ppstgOpen; // [rsp+60h] [rbp-A0h] BYREF
  STGMEDIUM v33; // [rsp+68h] [rbp-98h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+80h] [rbp-80h] BYREF
  IStream *ppstm; // [rsp+88h] [rbp-78h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v33.tymed = 0;
  v33.hBitmap = 0LL;
  v33.pUnkForRelease = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))a1->lpVtbl->GetData)(a1, a2, &v33);
  if ( v8 >= 0 )
  {
    wEventId = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v11 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      v11 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    switch ( v33.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v11, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v14 = *(_DWORD *)(a4 + 68);
          else
            v14 = GlobalSize(v33.hBitmap);
          v15 = GlobalLock(v33.hBitmap);
          if ( !WriteFile(FileW, v15, v14, &NumberOfBytesWritten, 0LL) )
          {
            LastError = GetLastError();
            v8 = LastError;
            if ( LastError > 0 )
              v8 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(v33.hBitmap);
          if ( (*(_BYTE *)a4 & 0x38) != 0 )
          {
            if ( (*(_BYTE *)a4 & 0x20) != 0 )
              v17 = (const FILETIME *)(a4 + 56);
            else
              v17 = 0LL;
            if ( (*(_BYTE *)a4 & 0x10) != 0 )
              v18 = (const FILETIME *)(a4 + 48);
            else
              v18 = 0LL;
            if ( (*(_BYTE *)a4 & 8) != 0 )
              v19 = (const FILETIME *)(a4 + 40);
            else
              v19 = 0LL;
            SetFileTime(FileW, v19, v18, v17);
          }
          CloseHandle(FileW);
LABEL_44:
          if ( v8 >= 0 )
          {
LABEL_49:
            if ( v33.tymed != 1 )
            {
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                v21 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
                v22 = v21;
                if ( v21 != (HANDLE)-1LL )
                {
                  if ( (*(_BYTE *)a4 & 0x20) != 0 )
                    v23 = (const FILETIME *)(a4 + 56);
                  else
                    v23 = 0LL;
                  if ( (*(_BYTE *)a4 & 0x10) != 0 )
                    v24 = (const FILETIME *)(a4 + 48);
                  else
                    v24 = 0LL;
                  if ( (*(_BYTE *)a4 & 8) != 0 )
                    v25 = (const FILETIME *)(a4 + 40);
                  else
                    v25 = 0LL;
                  SetFileTime(v21, v25, v24, v23);
                  CloseHandle(v22);
                }
              }
              if ( v11 )
                SetFileAttributesW(a3, v11);
            }
            DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_180707A64, 0LL);
            if ( DWORD )
              AddZoneIdentifier(a3, DWORD);
            if ( a6 )
            {
              v27 = ProtectFileToIdentity(a3, a6, 1LL);
              if ( v27 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  280LL,
                  (__int64)"shell\\shell32\\datautil.cpp",
                  (const char *)(unsigned int)v27);
            }
            SHChangeNotify(wEventId, 5u, a3, 0LL);
            SHChangeNotify(0x40000, 5u, a3, 0LL);
            goto LABEL_70;
          }
          DeleteFileW(a3);
          break;
        }
        v20 = GetLastError();
        v8 = v20;
        if ( v20 > 0 )
          v8 = (unsigned __int16)v20 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        v8 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v8 >= 0 )
        {
          ppstgOpen = 0LL;
          wEventId = 0x2000;
          NumberOfBytesWritten = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)v33.hBitmap
                                                                                                  + 40LL))(
                                   v33.hBitmap,
                                   0LL,
                                   1LL,
                                   &ppstgOpen);
          if ( (NumberOfBytesWritten & 0x80000000) == 0 )
            NumberOfBytesWritten = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v33.hBitmap
                                                                                              + 40LL))(
                                     v33.hBitmap,
                                     0LL,
                                     0LL,
                                     0LL);
          if ( DataObj_ShouldCopyWithProgress(a1, v33.pstm, a5) )
            v12 = SHCopyStreamWithProgress2(
                    v33.pstm,
                    ppstm,
                    *(struct IUnknown **)a5,
                    *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                    *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                    dwFlagsAndAttributes);
          else
            v12 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v33.hBitmap + 56LL))(
                    v33.hBitmap,
                    ppstm,
                    -1LL,
                    0LL,
                    0LL);
          v8 = v12;
          if ( (NumberOfBytesWritten & 0x80000000) == 0 )
            (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)v33.hBitmap + 40LL))(
              v33.hBitmap,
              ppstgOpen,
              0LL,
              0LL);
          if ( v8 < 0 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        break;
      case 8u:
        v8 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v8 < 0 )
          goto LABEL_70;
        v8 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)v33.hBitmap + 56LL))(
               v33.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
        goto LABEL_44;
    }
    if ( v8 >= 0 )
      goto LABEL_49;
LABEL_70:
    ReleaseStgMedium(&v33);
  }
  return (unsigned int)v8;
}
