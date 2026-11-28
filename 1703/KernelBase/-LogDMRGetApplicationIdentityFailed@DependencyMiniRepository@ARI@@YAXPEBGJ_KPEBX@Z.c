/*
 * XREFs of ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800CAC3C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F45C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CAF70 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int UniqueProcess; // ecx
  int v6; // [rsp+28h] [rbp-29h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-19h] BYREF
  int *v9; // [rsp+48h] [rbp-9h]
  int v10; // [rsp+50h] [rbp-1h]
  int v11; // [rsp+54h] [rbp+3h]
  const unsigned __int16 **v12; // [rsp+58h] [rbp+7h]
  int v13; // [rsp+60h] [rbp+Fh]
  int v14; // [rsp+64h] [rbp+13h]
  __int64 v15; // [rsp+68h] [rbp+17h]
  int v16; // [rsp+70h] [rbp+1Fh]
  int v17; // [rsp+74h] [rbp+23h]
  int *v18; // [rsp+78h] [rbp+27h]
  int v19; // [rsp+80h] [rbp+2Fh]
  int v20; // [rsp+84h] [rbp+33h]
  int v21; // [rsp+C0h] [rbp+6Fh] BYREF
  const unsigned __int16 *v22; // [rsp+C8h] [rbp+77h] BYREF

  v22 = a3;
  v21 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v8, this, a3);
  v11 = 0;
  v14 = 0;
  v17 = 0;
  v9 = &v21;
  v10 = 4;
  v12 = &v22;
  v15 = a4;
  v13 = 8;
  v16 = 8;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v20 = 0;
  v6 = UniqueProcess;
  v19 = 4;
  v18 = &v6;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRGetApplicationIdentityFailed, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
    EtwEventUnregister(RegHandle);
  }
}
