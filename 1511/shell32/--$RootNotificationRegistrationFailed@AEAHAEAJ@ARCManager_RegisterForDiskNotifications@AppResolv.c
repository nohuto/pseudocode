/*
 * XREFs of ??$RootNotificationRegistrationFailed@AEAHAEAJ@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAHAEAJ@Z @ 0x18059D644
 * Callers:
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800A511C (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::RootNotificationRegistrationFailed<int &,long &>(
        __int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  int *v5; // r11
  int v6; // eax
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  __int64 v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
    {
      v6 = *v5;
      v11 = 0;
      v14 = 0;
      v7 = v6;
      v9 = &v7;
      v10 = 4;
      v12 = v4;
      v13 = 4;
      TlgWrite(v2, &unk_18064B2F5, (LPCGUID)(v3 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
