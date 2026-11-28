/*
 * XREFs of ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x180134D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::s_MTAServerThread(HANDLE *a1)
{
  __int64 v2; // r9
  int v3; // edi
  __int64 v4; // r9
  HANDLE v5; // rcx
  LPVOID v6; // rcx
  LPUNKNOWN v7; // rcx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  DWORD dwRegister; // [rsp+58h] [rbp+28h] BYREF
  LPUNKNOWN pUnk; // [rsp+60h] [rbp+30h] BYREF

  dwRegister = 0;
  pUnk = 0LL;
  LODWORD(ppv) = CoCreateInstance(
                   &CLSID_CWindowsPushNotificationPlatformCF,
                   0LL,
                   1u,
                   &GUID_00000001_0000_0000_c000_000000000046,
                   (LPVOID *)&pUnk);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&ppv,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0x66,
    v2,
    0LL);
  v3 = (int)ppv;
  if ( (int)ppv >= 0 )
  {
    LODWORD(ppv) = CoRegisterClassObject(&CLSID_CWindowsPushNotificationPlatform, pUnk, 4u, 1u, &dwRegister);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&ppv,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const unsigned __int16 *)0x6F,
      v4,
      0LL);
    v3 = (int)ppv;
  }
  SetEvent(a1[20]);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(
           &GUID_77963c0e_91ba_479e_9192_686dda6bb722,
           0LL,
           0x17u,
           &GUID_f7c1d568_9f5d_4941_b642_e47265ec651b,
           &ppv) >= 0 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
    WaitForSingleObject(a1[21], 0xFFFFFFFF);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    v5 = a1[19];
    if ( v5 )
      (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v5 + 72LL))(v5);
    CoRevokeClassObject(dwRegister);
    CoDisconnectContext(0xFFFFFFFF);
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v7 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v7->Release)(v7);
  }
  return 0LL;
}
