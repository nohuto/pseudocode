/*
 * XREFs of sub_1803E80BC @ 0x1803E80BC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803E95F0 (-Run@-$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803E8F64 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803E94DC (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x1803E9C4C (-SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z.c)
 *     ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1803EA000 (-_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180458C04 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804591EC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x180459804 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1804990B4 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
 */

__int64 __fastcall sub_1803E80BC(Windows::Internal::FilePlaceholderHelper **a1, struct IFilePlaceholderCallback *a2)
{
  __int64 FilePlaceholderStreamResolver; // rdi
  Windows::Internal::FilePlaceholderHelper *v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rdx
  __int128 v8; // xmm0
  DWORD v9; // r15d
  __int128 v10; // xmm1
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int64 v13; // rbx
  __int64 *v14; // rax
  struct IFilePlaceholderStreamResolver **v15; // r9
  struct IFilePlaceholderCallback *v16; // rdx
  HANDLE FirstFileW; // rbx
  enum PLACEHOLDER_STATES *v18; // r9
  WCHAR *v19; // rcx
  char dwReserved1; // bl
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  Windows::Internal::FilePlaceholderHelper *v23; // rax
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  unsigned __int64 v26; // r9
  unsigned int v27; // edi
  BOOL v28; // ebx
  int v29; // eax
  Windows::Internal::FilePlaceholderHelper *v30; // rsi
  struct IFilePlaceholderCallback *SecuritySet; // [rsp+20h] [rbp-E0h]
  void **v33; // [rsp+28h] [rbp-D8h]
  WCHAR *v34; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v35; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v36; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)&v36.nFileSizeLow = 0LL;
  LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                             a1[4],
                                             a2);
  if ( (int)FilePlaceholderStreamResolver >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)*a1 + 72), &v35);
    v4 = *a1;
    v5 = &v36.cFileName[26];
    v6 = 4LL;
    v7 = 4LL;
    v8 = *((_OWORD *)*a1 + 9);
    v9 = *((_DWORD *)*a1 + 35);
    v10 = *((_OWORD *)*a1 + 10);
    v36.dwReserved1 = v9;
    v11 = (_OWORD *)((char *)v4 + 188);
    *(_OWORD *)&v36.dwFileAttributes = v8;
    *(_OWORD *)&v36.ftLastAccessTime.dwHighDateTime = v10;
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
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v35);
    *(_QWORD *)&v36.cFileName[6] = 0LL;
    v34 = &v36.cFileName[6];
    v13 = *((_QWORD *)*a1 + 2);
    v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *((__int64 **)&v34);
    LODWORD(FilePlaceholderStreamResolver) = (*(__int64 (__fastcall **)(__int64, __int64 *))(v13 + 64))(
                                               (__int64)*a1 + 16,
                                               v14);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_37;
    *(_QWORD *)&v36.cFileName[2] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.cFileName[2]);
    FilePlaceholderStreamResolver = (unsigned int)Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
                                                    *(Windows::Internal::FilePlaceholderHelper **)&v36.cFileName[6],
                                                    *((struct IPropertyStore **)*a1 + 14),
                                                    &v36.cFileName[2],
                                                    v15);
    RecordApiQosResult(a1[5], 34300011LL, FilePlaceholderStreamResolver, 0LL, 0LL);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
      if ( (_DWORD)FilePlaceholderStreamResolver != -2147023728 )
      {
LABEL_36:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.cFileName[2]);
LABEL_37:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.cFileName[6]);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v35);
        goto LABEL_38;
      }
      if ( (v9 & 4) != 0 )
        goto LABEL_9;
    }
    if ( (v9 & 3) == 3 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.nFileSizeLow);
      FilePlaceholderStreamResolver = (unsigned int)CFilePlaceholder::_CreateLocalFileStream(
                                                      &v36.nFileSizeLow,
                                                      *((unsigned int *)a1 + 5),
                                                      *((_QWORD *)*a1 + 14),
                                                      *((unsigned int *)a1 + 6));
      RecordApiQosResult(a1[5], 34300012LL, FilePlaceholderStreamResolver, 0LL, 0LL);
      goto LABEL_36;
    }
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    GetSystemTimeAsFileTime((LPFILETIME)&v36.cFileName[18]);
    FilePlaceholderStreamResolver = (unsigned int)Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
                                                    *(Windows::Internal::FilePlaceholderHelper **)&v36.cFileName[2],
                                                    *(struct IFilePlaceholderStreamResolver **)&v36.cFileName[6],
                                                    *((struct IPropertyStore **)*a1 + 14),
                                                    (const unsigned __int16 *)a1[4],
                                                    SecuritySet);
    RecordApiQosResult(a1[5], 34300013LL, FilePlaceholderStreamResolver, &v36.cFileName[18], 0LL);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                               a1[4],
                                               v16);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    FirstFileW = FindFirstFileW(*((LPCWSTR *)*a1 + 14), (LPWIN32_FIND_DATAW)&v36.cFileName[26]);
    LODWORD(FilePlaceholderStreamResolver) = FirstFileW ? 0 : ResultFromKnownLastError();
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    FindClose(FirstFileW);
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (Windows::Internal::FilePlaceholderHelper *)&v36.cFileName[26],
      &v36,
      (struct FILE_PLACEHOLDER_INFORMATION *)&v36.dwReserved1,
      v18);
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (_RTL_CRITICAL_SECTION *)((char *)*a1 + 72),
      (_RTL_CRITICAL_SECTION **)&v34);
    v19 = &v36.cFileName[26];
    dwReserved1 = v36.dwReserved1;
    v21 = *(_OWORD *)&v36.dwFileAttributes;
    v22 = *(_OWORD *)&v36.ftLastAccessTime.dwHighDateTime;
    *((_DWORD *)*a1 + 35) = v36.dwReserved1;
    v23 = *a1;
    *((_OWORD *)v23 + 9) = v21;
    *((_OWORD *)v23 + 10) = v22;
    v24 = (_OWORD *)((char *)*a1 + 188);
    do
    {
      *v24 = *(_OWORD *)v19;
      v24[1] = *((_OWORD *)v19 + 1);
      v24[2] = *((_OWORD *)v19 + 2);
      v24[3] = *((_OWORD *)v19 + 3);
      v24[4] = *((_OWORD *)v19 + 4);
      v24[5] = *((_OWORD *)v19 + 5);
      v24[6] = *((_OWORD *)v19 + 6);
      v24 += 8;
      v25 = *((_OWORD *)v19 + 7);
      v19 += 64;
      *(v24 - 1) = v25;
      --v6;
    }
    while ( v6 );
    *v24 = *(_OWORD *)v19;
    v24[1] = *((_OWORD *)v19 + 1);
    v24[2] = *((_OWORD *)v19 + 2);
    v24[3] = *((_OWORD *)v19 + 3);
    v24[4] = *((_OWORD *)v19 + 4);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v34);
    if ( (dwReserved1 & 2) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.nFileSizeLow);
      FilePlaceholderStreamResolver = (unsigned int)CFilePlaceholder::_CreateLocalFileStream(
                                                      &v36.nFileSizeLow,
                                                      *((unsigned int *)a1 + 5),
                                                      *((_QWORD *)*a1 + 14),
                                                      *((unsigned int *)a1 + 6));
      RecordApiQosResult(a1[5], 34300012LL, FilePlaceholderStreamResolver, 0LL, 0LL);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v34);
      goto LABEL_36;
    }
    *(_QWORD *)&v36.cFileName[10] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.cFileName[10]);
    LODWORD(FilePlaceholderStreamResolver) = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, WCHAR *))*a1)(
                                               *a1,
                                               &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                                               &v36.cFileName[10]);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
LABEL_34:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.cFileName[10]);
      goto LABEL_35;
    }
    *(_QWORD *)&v36.cFileName[14] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36.cFileName[14]);
    LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderRemoteStream(
                                               *(Windows::Internal::FilePlaceholderHelper **)&v36.cFileName[2],
                                               a1[4],
                                               *(struct IFilePlaceholderCallback **)&v36.ftLastAccessTime.dwHighDateTime,
                                               v26,
                                               (const struct _GUID *)&v36.cFileName[14],
                                               v33);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
LABEL_33:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36.cFileName[14]);
      goto LABEL_34;
    }
    v27 = *((_DWORD *)a1 + 6);
    *(_QWORD *)&v36.dwReserved1 = 0LL;
    v28 = ((_DWORD)a1[3] & 0x1003) != 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.dwReserved1);
    FilePlaceholderStreamResolver = (unsigned int)CreateRandomAccessStreamOnPlaceholderFile(
                                                    *((_QWORD *)*a1 + 14),
                                                    v28,
                                                    HIWORD(v27) & 1,
                                                    *(_QWORD *)&v36.cFileName[14],
                                                    *(_QWORD *)&v36.cFileName[10],
                                                    a1[4],
                                                    *((_DWORD *)a1 + 4),
                                                    &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                                    &v36.dwReserved1);
    RecordApiQosResult(a1[5], 34300014LL, FilePlaceholderStreamResolver, 0LL, 0LL);
    if ( (int)FilePlaceholderStreamResolver >= 0 )
    {
      if ( ((_DWORD)a1[3] & 0x11000) == 0x11000 )
        LODWORD(FilePlaceholderStreamResolver) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v36.dwReserved1
                                                                                           + 56LL))(
                                                   *(_QWORD *)&v36.dwReserved1,
                                                   0LL);
      if ( (int)FilePlaceholderStreamResolver >= 0 )
      {
        if ( *((_DWORD *)a1 + 5) == 1 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.nFileSizeLow);
          v29 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, DWORD *))&v36.dwReserved1)(
                  *(_QWORD *)&v36.dwReserved1,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v36.nFileSizeLow);
LABEL_31:
          LODWORD(FilePlaceholderStreamResolver) = v29;
          goto LABEL_32;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.nFileSizeLow);
        LODWORD(FilePlaceholderStreamResolver) = CreateStreamOverRandomAccessStream(
                                                   *(_QWORD *)&v36.dwReserved1,
                                                   &GUID_00000000_0000_0000_c000_000000000046,
                                                   &v36.nFileSizeLow);
        if ( (int)FilePlaceholderStreamResolver >= 0 )
        {
          v29 = SetStreamEmulationMode(*(_QWORD *)&v36.nFileSizeLow);
          goto LABEL_31;
        }
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36.dwReserved1);
    goto LABEL_33;
  }
LABEL_38:
  v30 = a1[4];
  if ( v30 )
    (*(void (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, _QWORD, _QWORD))(*(_QWORD *)v30 + 48LL))(
      a1[4],
      (unsigned int)FilePlaceholderStreamResolver,
      *(_QWORD *)&v36.nFileSizeLow);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v36.nFileSizeLow);
  return 0LL;
}
