/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140036A6C
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001A5A0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400350FC (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400352A0 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140035650 (-WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400358EC (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140035B84 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x14001B560 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14001B9D0 (DeleteSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *SecurityDescriptor; // rax
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  PSID v10; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-38h] BYREF
  char v12; // [rsp+34h] [rbp-34h]
  PSID v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-28h]
  char v15; // [rsp+44h] [rbp-24h]
  void *v16; // [rsp+48h] [rbp-20h]
  int v17; // [rsp+50h] [rbp-18h]
  char v18; // [rsp+54h] [rbp-14h]

  memset_0(&v11, 0, 0x28uLL);
  v10 = g_pSidSystem;
  v11 = 983103;
  v12 = 2;
  v13 = g_pSidAdmin;
  v14 = 983103;
  v15 = 2;
  v16 = a2;
  v17 = 196671;
  v18 = 2;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v10, 3u);
  v5 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v6 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 12LL;
        goto LABEL_6;
      }
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 14;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 11LL;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v6);
    }
  }
  if ( v5 )
    DeleteSecurityDescriptor(v5);
  return v6;
}
