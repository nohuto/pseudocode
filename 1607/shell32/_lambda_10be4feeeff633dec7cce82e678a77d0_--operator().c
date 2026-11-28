/*
 * XREFs of _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18040E950 (-Run@-$CTaskWrapper@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010599C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x180332EAC (Template_zq.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x18040E008 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18040E384 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x18040E878 (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x18040F1C8 (-_ClearChunkMap@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18040F56C (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall lambda_10be4feeeff633dec7cce82e678a77d0_::operator()(
        CFilePlaceholder **a1,
        struct IFilePlaceholderCallback *a2)
{
  Windows::Internal::FilePlaceholderHelper *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  int v6; // esi
  int v7; // esi
  CFilePlaceholder *v8; // rax
  char *v9; // rsi
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp-40h] BYREF
  void *v12; // [rsp+48h] [rbp-38h] BYREF
  char v13[8]; // [rsp+50h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v15[3]; // [rsp+60h] [rbp-20h] BYREF

  v3 = a1[4];
  memset(v15, 0, sizeof(v15));
  LODWORD(v5) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(v3, a2);
  if ( (int)v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)*a1 + 72), &v11);
    v6 = *((_DWORD *)*a1 + 35);
    LODWORD(v5) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    v15,
                    (__int64 *)*a1 + 14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
    if ( (int)v5 >= 0 )
    {
      v7 = v6 & 2;
      if ( v7 || ((_BYTE)a1[2] & 2) == 0 )
      {
        v12 = 0LL;
        LODWORD(v5) = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v15[0], 0x40000000LL, 7LL);
        if ( (int)v5 >= 0 )
        {
          Microsoft::WRL::Wrappers::CriticalSection::Lock(
            (_RTL_CRITICAL_SECTION *)((char *)*a1 + 72),
            (_RTL_CRITICAL_SECTION **)&SystemTimeAsFileTime);
          LODWORD(v5) = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                          v12,
                          0LL,
                          a1 + 2,
                          0LL);
          if ( (int)v5 >= 0 )
          {
            if ( v7 && ((_BYTE)a1[2] & 2) == 0 )
              LODWORD(v5) = CFilePlaceholder::_ClearChunkMap(*a1);
            if ( (int)v5 >= 0 )
              LODWORD(v5) = CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(*a1, v12);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SystemTimeAsFileTime);
        }
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v12);
      }
      else
      {
        v8 = *a1;
        v12 = 0LL;
        v9 = (char *)v8 + 16;
        if ( !v8 )
          v9 = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v12);
        v5 = (unsigned int)Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(v9, 0LL, 2LL);
        RecordApiQosResult(a1[5], 34300010LL, v5, 0LL, 0LL);
        if ( (int)v5 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          LODWORD(v5) = (*(__int64 (__fastcall **)(void *, char *, __int64))(*(_QWORD *)v12 + 24LL))(v12, v13, 1LL);
          if ( (int)v5 >= 0 )
            LODWORD(v5) = 0;
          RecordApiQosResult(a1[5], 34300015LL, (unsigned int)v5, &SystemTimeAsFileTime, *((_QWORD *)*a1 + 20));
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v12);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  }
  if ( a1[4] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zq(v4, &FilePlaceholder_SetPlaceholderStates_Stop, *((const wchar_t **)*a1 + 14), v5);
    (*(void (__fastcall **)(CFilePlaceholder *, _QWORD))(*(_QWORD *)a1[4] + 40LL))(a1[4], (unsigned int)v5);
  }
  else
  {
    *(_DWORD *)a1[3] = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return 0LL;
}
