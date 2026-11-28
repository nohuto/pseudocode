/*
 * XREFs of _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18040E960 (-Run@-$CTaskWrapper@V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18040E384 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x18040E878 (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x18040EF84 (-SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z.c)
 *     ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18040F2EC (-_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180463770 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804640F0 (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1804648D0 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1804A1F94 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
 */

__int64 __fastcall lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator()(
        Windows::Internal::FilePlaceholderHelper **a1,
        struct IFilePlaceholderCallback *a2)
{
  __int64 FilePlaceholderStreamResolver; // rbx
  Windows::Internal::FilePlaceholderHelper *v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rdx
  __int128 v8; // xmm0
  int v9; // edi
  __int128 v10; // xmm1
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  struct IFilePlaceholderStreamResolver **v13; // r9
  struct IFilePlaceholderCallback *v14; // rdx
  HANDLE FirstFileW; // rdi
  enum PLACEHOLDER_STATES *v16; // r9
  WCHAR *v17; // rcx
  char v18; // bl
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  Windows::Internal::FilePlaceholderHelper *v21; // rax
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  unsigned __int64 v24; // r9
  unsigned int v25; // edi
  BOOL v26; // ebx
  int v27; // eax
  Windows::Internal::FilePlaceholderHelper *v28; // rcx
  struct IFilePlaceholderCallback *v30; // [rsp+28h] [rbp-E0h]
  void **v31; // [rsp+30h] [rbp-D8h]
  _RTL_CRITICAL_SECTION *v32; // [rsp+58h] [rbp-B0h] BYREF
  struct _WIN32_FIND_DATAW v33; // [rsp+60h] [rbp-A8h] BYREF

  *(_QWORD *)&v33.dwReserved1 = 0LL;
  LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                             a1[4],
                                             a2);
  if ( (int)FilePlaceholderStreamResolver >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (_RTL_CRITICAL_SECTION *)((char *)*a1 + 72),
      (_RTL_CRITICAL_SECTION **)&v33);
    v4 = *a1;
    v5 = &v33.cFileName[30];
    v6 = 4LL;
    v7 = 4LL;
    v8 = *((_OWORD *)*a1 + 9);
    v9 = *((_DWORD *)*a1 + 35);
    v10 = *((_OWORD *)*a1 + 10);
    *(_DWORD *)&v33.cFileName[2] = v9;
    v11 = (_OWORD *)((char *)v4 + 188);
    *(_OWORD *)&v33.ftCreationTime.dwHighDateTime = v8;
    *(_OWORD *)&v33.ftLastWriteTime.dwHighDateTime = v10;
    do
    {
      *(_OWORD *)v5 = *v11;
      *((_OWORD *)v5 + 1) = v11[1];
      *((_OWORD *)v5 + 2) = v11[2];
      *((_OWORD *)v5 + 3) = v11[3];
      *((_OWORD *)v5 + 4) = v11[4];
      *((_OWORD *)v5 + 5) = v11[5];
      *((_OWORD *)v5 + 6) = v11[6];
      v5 += 64;
      v12 = v11[7];
      v11 += 8;
      *((_OWORD *)v5 - 1) = v12;
      --v7;
    }
    while ( v7 );
    *(_OWORD *)v5 = *v11;
    *((_OWORD *)v5 + 1) = v11[1];
    *((_OWORD *)v5 + 2) = v11[2];
    *((_OWORD *)v5 + 3) = v11[3];
    *((_OWORD *)v5 + 4) = v11[4];
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v33);
    *(_QWORD *)&v33.cFileName[10] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[10]);
    LODWORD(FilePlaceholderStreamResolver) = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*((_QWORD *)*a1 + 2) + 64LL))(
                                               (__int64)*a1 + 16,
                                               &v33.cFileName[10]);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_37;
    *(_QWORD *)&v33.cFileName[6] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[6]);
    FilePlaceholderStreamResolver = (unsigned int)Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
                                                    *(Windows::Internal::FilePlaceholderHelper **)&v33.cFileName[10],
                                                    *((struct IPropertyStore **)*a1 + 14),
                                                    &v33.cFileName[6],
                                                    v13);
    RecordApiQosResult(a1[5], 34300011LL, FilePlaceholderStreamResolver, 0LL, 0LL);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
      if ( (_DWORD)FilePlaceholderStreamResolver != -2147023728 )
      {
LABEL_36:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[6]);
LABEL_37:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[10]);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v33);
        goto LABEL_38;
      }
      if ( (v9 & 4) != 0 )
        goto LABEL_9;
    }
    if ( (v9 & 3) == 3 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v33.dwReserved1);
      FilePlaceholderStreamResolver = (unsigned int)CFilePlaceholder::_CreateLocalFileStream(
                                                      &v33.dwReserved1,
                                                      *((unsigned int *)a1 + 5),
                                                      *((_QWORD *)*a1 + 14),
                                                      *((unsigned int *)a1 + 6));
      RecordApiQosResult(a1[5], 34300012LL, FilePlaceholderStreamResolver, 0LL, 0LL);
      goto LABEL_36;
    }
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    GetSystemTimeAsFileTime((LPFILETIME)&v33.cFileName[22]);
    FilePlaceholderStreamResolver = (unsigned int)Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
                                                    *(Windows::Internal::FilePlaceholderHelper **)&v33.cFileName[6],
                                                    *(struct IFilePlaceholderStreamResolver **)&v33.cFileName[10],
                                                    *((struct IPropertyStore **)*a1 + 14),
                                                    (const unsigned __int16 *)a1[4],
                                                    v30);
    RecordApiQosResult(a1[5], 34300013LL, FilePlaceholderStreamResolver, &v33.cFileName[22], 0LL);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                               a1[4],
                                               v14);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    FirstFileW = FindFirstFileW(*((LPCWSTR *)*a1 + 14), (LPWIN32_FIND_DATAW)&v33.cFileName[30]);
    LODWORD(FilePlaceholderStreamResolver) = FirstFileW ? 0 : ResultFromKnownLastError();
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    FindClose(FirstFileW);
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (Windows::Internal::FilePlaceholderHelper *)&v33.cFileName[30],
      (const struct _WIN32_FIND_DATAW *)&v33.ftCreationTime.dwHighDateTime,
      (struct FILE_PLACEHOLDER_INFORMATION *)&v33.cFileName[2],
      v16);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)*a1 + 72), &v32);
    v17 = &v33.cFileName[30];
    v18 = v33.cFileName[2];
    v19 = *(_OWORD *)&v33.ftCreationTime.dwHighDateTime;
    v20 = *(_OWORD *)&v33.ftLastWriteTime.dwHighDateTime;
    *((_DWORD *)*a1 + 35) = *(_DWORD *)&v33.cFileName[2];
    v21 = *a1;
    *((_OWORD *)v21 + 9) = v19;
    *((_OWORD *)v21 + 10) = v20;
    v22 = (_OWORD *)((char *)*a1 + 188);
    do
    {
      *v22 = *(_OWORD *)v17;
      v22[1] = *((_OWORD *)v17 + 1);
      v22[2] = *((_OWORD *)v17 + 2);
      v22[3] = *((_OWORD *)v17 + 3);
      v22[4] = *((_OWORD *)v17 + 4);
      v22[5] = *((_OWORD *)v17 + 5);
      v22[6] = *((_OWORD *)v17 + 6);
      v22 += 8;
      v23 = *((_OWORD *)v17 + 7);
      v17 += 64;
      *(v22 - 1) = v23;
      --v6;
    }
    while ( v6 );
    *v22 = *(_OWORD *)v17;
    v22[1] = *((_OWORD *)v17 + 1);
    v22[2] = *((_OWORD *)v17 + 2);
    v22[3] = *((_OWORD *)v17 + 3);
    v22[4] = *((_OWORD *)v17 + 4);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v32);
    if ( (v18 & 2) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v33.dwReserved1);
      FilePlaceholderStreamResolver = (unsigned int)CFilePlaceholder::_CreateLocalFileStream(
                                                      &v33.dwReserved1,
                                                      *((unsigned int *)a1 + 5),
                                                      *((_QWORD *)*a1 + 14),
                                                      *((unsigned int *)a1 + 6));
      RecordApiQosResult(a1[5], 34300012LL, FilePlaceholderStreamResolver, 0LL, 0LL);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v32);
      goto LABEL_36;
    }
    *(_QWORD *)&v33.cFileName[18] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[18]);
    LODWORD(FilePlaceholderStreamResolver) = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, WCHAR *))*a1)(
                                               *a1,
                                               &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                                               &v33.cFileName[18]);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[18]);
      goto LABEL_35;
    }
    *(_QWORD *)&v33.cFileName[14] = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v33.cFileName[14]);
    LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderRemoteStream(
                                               *(Windows::Internal::FilePlaceholderHelper **)&v33.cFileName[6],
                                               a1[4],
                                               *(struct IFilePlaceholderCallback **)&v33.ftLastWriteTime.dwHighDateTime,
                                               v24,
                                               (const struct _GUID *)&v33.cFileName[14],
                                               v31);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
LABEL_33:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v33.cFileName[14]);
      goto LABEL_34;
    }
    v25 = *((_DWORD *)a1 + 6);
    *(_QWORD *)&v33.cFileName[2] = 0LL;
    v26 = ((_DWORD)a1[3] & 0x1003) != 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[2]);
    FilePlaceholderStreamResolver = (unsigned int)CreateRandomAccessStreamOnPlaceholderFile(
                                                    *((_QWORD *)*a1 + 14),
                                                    v26,
                                                    HIWORD(v25) & 1,
                                                    *(_QWORD *)&v33.cFileName[14],
                                                    *(_QWORD *)&v33.cFileName[18],
                                                    a1[4],
                                                    *((_DWORD *)a1 + 4),
                                                    &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                                    &v33.cFileName[2]);
    RecordApiQosResult(a1[5], 34300014LL, FilePlaceholderStreamResolver, 0LL, 0LL);
    if ( (int)FilePlaceholderStreamResolver >= 0 )
    {
      if ( ((_DWORD)a1[3] & 0x11000) == 0x11000 )
        LODWORD(FilePlaceholderStreamResolver) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v33.cFileName[2]
                                                                                           + 56LL))(
                                                   *(_QWORD *)&v33.cFileName[2],
                                                   0LL);
      if ( (int)FilePlaceholderStreamResolver >= 0 )
      {
        if ( *((_DWORD *)a1 + 5) == 1 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v33.dwReserved1);
          v27 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, DWORD *))&v33.cFileName[2])(
                  *(_QWORD *)&v33.cFileName[2],
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v33.dwReserved1);
LABEL_31:
          LODWORD(FilePlaceholderStreamResolver) = v27;
          goto LABEL_32;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v33.dwReserved1);
        LODWORD(FilePlaceholderStreamResolver) = CreateStreamOverRandomAccessStream(
                                                   *(_QWORD *)&v33.cFileName[2],
                                                   &GUID_00000000_0000_0000_c000_000000000046,
                                                   &v33.dwReserved1);
        if ( (int)FilePlaceholderStreamResolver >= 0 )
        {
          v27 = SetStreamEmulationMode(*(_QWORD *)&v33.dwReserved1);
          goto LABEL_31;
        }
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33.cFileName[2]);
    goto LABEL_33;
  }
LABEL_38:
  v28 = a1[4];
  if ( v28 )
    (*(void (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, _QWORD, _QWORD))(*(_QWORD *)v28 + 48LL))(
      v28,
      (unsigned int)FilePlaceholderStreamResolver,
      *(_QWORD *)&v33.dwReserved1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v33.dwReserved1);
  return 0LL;
}
