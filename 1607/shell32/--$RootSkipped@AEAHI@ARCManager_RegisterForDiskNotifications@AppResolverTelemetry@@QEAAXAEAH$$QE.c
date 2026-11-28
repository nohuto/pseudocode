/*
 * XREFs of ??$RootSkipped@AEAHI@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAH$$QEAI@Z @ 0x18056C418
 * Callers:
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::RootSkipped<int &,unsigned int>(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  struct AppResolverLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  int v8; // eax
  int v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  __int64 v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v6 = AppResolverLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v8 = *a2;
    v14 = 0;
    v17 = 0;
    v10 = v8;
    v12 = &v10;
    v13 = 4;
    v15 = a3;
    v16 = 4;
    LODWORD(v6) = TlgWrite(
                    v7,
                    &unk_180634DE3,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
