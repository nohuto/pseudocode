/*
 * XREFs of _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CE10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___::Run @ 0x18037DF70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18037DA10 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x18037E2E0 (-SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z.c)
 *     ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18037E47C (-_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1803D3934 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803D41EC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1803D50A4 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180411370 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
 */

__int64 __fastcall lambda_e31e8a155de67d1af5312145da161ac9_::operator()(
        unsigned int *a1,
        struct IFilePlaceholderCallback *a2)
{
  signed int ShouldContinue; // ebx
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int128 v9; // xmm0
  int v10; // esi
  __int128 v11; // xmm1
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  struct IFilePlaceholderStreamResolver **v14; // r9
  int FilePlaceholderStreamResolver; // eax
  struct IFilePlaceholderCallback *v16; // rdx
  HANDLE FirstFileW; // rsi
  enum PLACEHOLDER_STATES *v18; // r9
  _RTL_CRITICAL_SECTION *v19; // rbx
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int128 v22; // xmm0
  char v23; // bl
  __int128 v24; // xmm1
  __int64 v25; // rax
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  unsigned __int64 v28; // r9
  unsigned int v29; // ebx
  signed int v30; // eax
  __int64 v31; // rcx
  struct IFilePlaceholderCallback *v33; // [rsp+28h] [rbp-E0h]
  void **v34; // [rsp+30h] [rbp-D8h]
  _RTL_CRITICAL_SECTION *v35; // [rsp+58h] [rbp-B0h] BYREF
  struct _WIN32_FIND_DATAW v36; // [rsp+60h] [rbp-A8h] BYREF

  *(_QWORD *)&v36.dwReserved1 = 0LL;
  ShouldContinue = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                     *((Windows::Internal::FilePlaceholderHelper **)a1 + 4),
                     a2);
  if ( ShouldContinue >= 0 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a1 + 72LL);
    EnterCriticalSection(v4);
    v5 = *(_QWORD *)a1;
    v6 = &v36.cFileName[30];
    v7 = 4LL;
    *(_QWORD *)&v36.dwFileAttributes = v4;
    v8 = 4LL;
    v9 = *(_OWORD *)(v5 + 144);
    v10 = *(_DWORD *)(v5 + 140);
    v11 = *(_OWORD *)(v5 + 160);
    *(_DWORD *)&v36.cFileName[2] = v10;
    v12 = (_OWORD *)(v5 + 188);
    *(_OWORD *)&v36.ftCreationTime.dwHighDateTime = v9;
    *(_OWORD *)&v36.ftLastWriteTime.dwHighDateTime = v11;
    do
    {
      *(_OWORD *)v6 = *v12;
      *((_OWORD *)v6 + 1) = v12[1];
      *((_OWORD *)v6 + 2) = v12[2];
      *((_OWORD *)v6 + 3) = v12[3];
      *((_OWORD *)v6 + 4) = v12[4];
      *((_OWORD *)v6 + 5) = v12[5];
      *((_OWORD *)v6 + 6) = v12[6];
      v6 += 64;
      v13 = v12[7];
      v12 += 8;
      *((_OWORD *)v6 - 1) = v13;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)v6 = *v12;
    *((_OWORD *)v6 + 1) = v12[1];
    *((_OWORD *)v6 + 2) = v12[2];
    *((_OWORD *)v6 + 3) = v12[3];
    *((_OWORD *)v6 + 4) = v12[4];
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v36);
    *(_QWORD *)&v36.cFileName[10] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36.cFileName[10]);
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 64LL))(
                       *(_QWORD *)a1 + 16LL,
                       &v36.cFileName[10]);
    if ( ShouldContinue < 0 )
      goto LABEL_37;
    *(_QWORD *)&v36.cFileName[6] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36.cFileName[6]);
    FilePlaceholderStreamResolver = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
                                      *(Windows::Internal::FilePlaceholderHelper **)&v36.cFileName[10],
                                      *(struct IPropertyStore **)(*(_QWORD *)a1 + 112LL),
                                      &v36.cFileName[6],
                                      v14);
    ShouldContinue = FilePlaceholderStreamResolver;
    if ( FilePlaceholderStreamResolver < 0 )
    {
      if ( FilePlaceholderStreamResolver != -2147023728 )
      {
LABEL_36:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36.cFileName[6]);
LABEL_37:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36.cFileName[10]);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v36);
        goto LABEL_38;
      }
      if ( (v10 & 4) != 0 )
        goto LABEL_9;
    }
    if ( (v10 & 3) == 3 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.dwReserved1);
      ShouldContinue = CFilePlaceholder::_CreateLocalFileStream(
                         &v36.dwReserved1,
                         a1[5],
                         *(_QWORD *)(*(_QWORD *)a1 + 112LL),
                         a1[6]);
      goto LABEL_36;
    }
    if ( FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    GetSystemTimeAsFileTime((LPFILETIME)&v36.cFileName[22]);
    ShouldContinue = Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
                       *(Windows::Internal::FilePlaceholderHelper **)&v36.cFileName[6],
                       *(struct IFilePlaceholderStreamResolver **)&v36.cFileName[10],
                       *(struct IPropertyStore **)(*(_QWORD *)a1 + 112LL),
                       *((const unsigned __int16 **)a1 + 4),
                       v33);
    if ( ShouldContinue < 0 )
      goto LABEL_36;
    ShouldContinue = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                       *((Windows::Internal::FilePlaceholderHelper **)a1 + 4),
                       v16);
    if ( ShouldContinue < 0 )
      goto LABEL_36;
    FirstFileW = FindFirstFileW(*(LPCWSTR *)(*(_QWORD *)a1 + 112LL), (LPWIN32_FIND_DATAW)&v36.cFileName[30]);
    ShouldContinue = FirstFileW ? 0 : ResultFromKnownLastError();
    if ( ShouldContinue < 0 )
      goto LABEL_36;
    FindClose(FirstFileW);
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (Windows::Internal::FilePlaceholderHelper *)&v36.cFileName[30],
      (const struct _WIN32_FIND_DATAW *)&v36.ftCreationTime.dwHighDateTime,
      (struct FILE_PLACEHOLDER_INFORMATION *)&v36.cFileName[2],
      v18);
    v19 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a1 + 72LL);
    EnterCriticalSection(v19);
    v20 = *(_QWORD *)a1;
    v21 = &v36.cFileName[30];
    v22 = *(_OWORD *)&v36.ftCreationTime.dwHighDateTime;
    v35 = v19;
    v23 = v36.cFileName[2];
    v24 = *(_OWORD *)&v36.ftLastWriteTime.dwHighDateTime;
    *(_DWORD *)(v20 + 140) = *(_DWORD *)&v36.cFileName[2];
    v25 = *(_QWORD *)a1;
    *(_OWORD *)(v25 + 144) = v22;
    *(_OWORD *)(v25 + 160) = v24;
    v26 = (_OWORD *)(*(_QWORD *)a1 + 188LL);
    do
    {
      *v26 = *(_OWORD *)v21;
      v26[1] = *((_OWORD *)v21 + 1);
      v26[2] = *((_OWORD *)v21 + 2);
      v26[3] = *((_OWORD *)v21 + 3);
      v26[4] = *((_OWORD *)v21 + 4);
      v26[5] = *((_OWORD *)v21 + 5);
      v26[6] = *((_OWORD *)v21 + 6);
      v26 += 8;
      v27 = *((_OWORD *)v21 + 7);
      v21 += 64;
      *(v26 - 1) = v27;
      --v7;
    }
    while ( v7 );
    *v26 = *(_OWORD *)v21;
    v26[1] = *((_OWORD *)v21 + 1);
    v26[2] = *((_OWORD *)v21 + 2);
    v26[3] = *((_OWORD *)v21 + 3);
    v26[4] = *((_OWORD *)v21 + 4);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v35);
    if ( (v23 & 2) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.dwReserved1);
      ShouldContinue = CFilePlaceholder::_CreateLocalFileStream(
                         &v36.dwReserved1,
                         a1[5],
                         *(_QWORD *)(*(_QWORD *)a1 + 112LL),
                         a1[6]);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v35);
      goto LABEL_36;
    }
    *(_QWORD *)&v36.cFileName[18] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36.cFileName[18]);
    ShouldContinue = (***(__int64 (__fastcall ****)(_QWORD, GUID *, WCHAR *))a1)(
                       *(_QWORD *)a1,
                       &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                       &v36.cFileName[18]);
    if ( ShouldContinue < 0 )
    {
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36.cFileName[18]);
      goto LABEL_35;
    }
    *(_QWORD *)&v36.cFileName[14] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36.cFileName[14]);
    ShouldContinue = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderRemoteStream(
                       *(Windows::Internal::FilePlaceholderHelper **)&v36.cFileName[6],
                       *((struct IFilePlaceholderStreamResolver **)a1 + 4),
                       *(struct IFilePlaceholderCallback **)&v36.ftLastWriteTime.dwHighDateTime,
                       v28,
                       (const struct _GUID *)&v36.cFileName[14],
                       v34);
    if ( ShouldContinue < 0 )
    {
LABEL_33:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36.cFileName[14]);
      goto LABEL_34;
    }
    *(_QWORD *)&v36.cFileName[2] = 0LL;
    v29 = a1[6];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36.cFileName[2]);
    ShouldContinue = CreateRandomAccessStreamOnPlaceholderFile(
                       *(_QWORD *)(*(_QWORD *)a1 + 112LL),
                       (v29 & 0x1003) != 0,
                       HIWORD(v29) & 1,
                       *(_QWORD *)&v36.cFileName[14],
                       *(_QWORD *)&v36.cFileName[18],
                       *((_QWORD *)a1 + 4),
                       a1[4],
                       &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                       &v36.cFileName[2]);
    if ( ShouldContinue >= 0 )
    {
      if ( (a1[6] & 0x11000) == 0x11000 )
        ShouldContinue = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v36.cFileName[2] + 56LL))(
                           *(_QWORD *)&v36.cFileName[2],
                           0LL);
      if ( ShouldContinue >= 0 )
      {
        if ( a1[5] == 1 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.dwReserved1);
          v30 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, DWORD *))&v36.cFileName[2])(
                  *(_QWORD *)&v36.cFileName[2],
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v36.dwReserved1);
LABEL_31:
          ShouldContinue = v30;
          goto LABEL_32;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.dwReserved1);
        ShouldContinue = CreateStreamOverRandomAccessStream(
                           *(_QWORD *)&v36.cFileName[2],
                           &GUID_00000000_0000_0000_c000_000000000046,
                           &v36.dwReserved1);
        if ( ShouldContinue >= 0 )
        {
          v30 = SetStreamEmulationMode(*(_QWORD *)&v36.dwReserved1);
          goto LABEL_31;
        }
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36.cFileName[2]);
    goto LABEL_33;
  }
LABEL_38:
  v31 = *((_QWORD *)a1 + 4);
  if ( v31 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v31 + 48LL))(
      v31,
      (unsigned int)ShouldContinue,
      *(_QWORD *)&v36.dwReserved1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.dwReserved1);
  return 0LL;
}
