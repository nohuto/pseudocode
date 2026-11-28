/*
 * XREFs of ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800CAD1C
 * Callers:
 *     RefreshPackageInfo @ 0x1800CAFD0 (RefreshPackageInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CAF70 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r8
  int UniqueProcess; // ecx
  int v6; // [rsp+20h] [rbp-19h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-11h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-9h] BYREF
  int *v9; // [rsp+40h] [rbp+7h]
  int v10; // [rsp+48h] [rbp+Fh]
  int v11; // [rsp+4Ch] [rbp+13h]
  _BYTE v12[16]; // [rsp+50h] [rbp+17h] BYREF
  int *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  int v16; // [rsp+A8h] [rbp+6Fh] BYREF

  v16 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v8, this, a3);
  v11 = 0;
  v9 = &v16;
  v10 = 4;
  ARI::DependencyMiniRepository::SetEventDescriptor(
    (ARI::DependencyMiniRepository *)v12,
    (struct _EVENT_DATA_DESCRIPTOR *)L"UpdateLoaderAlternatePath",
    v4);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v15 = 0;
  v6 = UniqueProcess;
  v13 = &v6;
  v14 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRRefreshPackageInfoFailed, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
    EtwEventUnregister(RegHandle);
  }
}
