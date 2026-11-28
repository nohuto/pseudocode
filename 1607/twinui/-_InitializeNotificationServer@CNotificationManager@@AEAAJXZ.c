/*
 * XREFs of ?_InitializeNotificationServer@CNotificationManager@@AEAAJXZ @ 0x180134A40
 * Callers:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1801349A8 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJXZ @ 0x180134964 (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

__int64 __fastcall CNotificationManager::_InitializeNotificationServer(CNotificationManager *this)
{
  HANDLE *v2; // r14
  HANDLE EventW; // rbx
  HANDLE v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  HRESULT Error; // [rsp+50h] [rbp+8h] BYREF
  int Buffer; // [rsp+58h] [rbp+10h] BYREF

  v2 = (HANDLE *)((char *)this + 160);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v2);
  *v2 = EventW;
  if ( EventW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = CreateEventW(0LL, 1, 0, 0LL);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 168);
    *((_QWORD *)this + 21) = v4;
    if ( v4 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( SHCreateThread(CNotificationManager::s_MTAServerThread, this, 0x1000u, 0LL)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        WaitForSingleObject(*v2, 0xFFFFFFFF);
        Error = CNotificationManager::_InitializeNotificationPlatform(this);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Error,
          L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const unsigned __int16 *)0xCF,
          v5,
          0LL);
        Buffer = 1;
        RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0LL, &Buffer, 4u, 0LL);
      }
    }
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&Error,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0xDA,
    v6,
    0LL);
  return (unsigned int)Error;
}
