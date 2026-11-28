/*
 * XREFs of ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14003E5F8
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CE40 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void __fastcall WlLockGetDelayLockSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  int v3; // esi
  int v4; // ebx
  __int64 v5; // rcx
  LSTATUS v6; // eax
  CMachine *v7; // rcx
  HKEY v8; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-258h] BYREF
  int v10; // [rsp+38h] [rbp-250h]
  DWORD Type; // [rsp+3Ch] [rbp-24Ch] BYREF
  HKEY hKey; // [rsp+40h] [rbp-248h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-240h] BYREF
  BYTE Data[528]; // [rsp+50h] [rbp-238h] BYREF

  phkResult = 0LL;
  hKey = 0LL;
  v3 = 0;
  v10 = 0;
  v4 = -1;
  v5 = *((_QWORD *)a1 + 3);
  if ( v5 )
  {
    v8 = *(HKEY *)(v5 + 216);
    phkResult = v8;
LABEL_9:
    if ( !RegOpenKeyExW(v8, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"DelayLockInterval", 0LL, &Type, Data, &cbData) && Type == 4 )
        v4 = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    goto LABEL_14;
  }
  v6 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v6 )
  {
    v3 = 1;
    v10 = 1;
    v8 = phkResult;
    goto LABEL_9;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v6);
LABEL_14:
    v7 = WPP_GLOBAL_Control;
  }
  if ( phkResult && v3 )
  {
    RegCloseKey(phkResult);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 0xBu, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v4);
  *a2 = v4;
}
