/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140020724
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400202FC (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140010BE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x140018420 (CreateSecurityDescriptor.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x140038A08 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  int v4; // eax
  void *SecurityDescriptor; // rax
  void *v6; // rdi
  unsigned __int32 v7; // ebx
  CMachine *v8; // rcx
  __int64 v9; // rdx
  PSID v11; // [rsp+28h] [rbp-40h] BYREF
  int v12; // [rsp+30h] [rbp-38h]
  char v13; // [rsp+34h] [rbp-34h]
  PSID v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h]
  char v16; // [rsp+44h] [rbp-24h]
  void *v17; // [rsp+48h] [rbp-20h]
  int v18; // [rsp+50h] [rbp-18h]
  char v19; // [rsp+54h] [rbp-14h]

  memset_0(&v11, 0, 0x30uLL);
  v11 = g_pSidSystem;
  v12 = 983103;
  v13 = 2;
  v14 = g_pSidAdmin;
  v15 = 983103;
  v16 = 2;
  v4 = EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1380130105_60542474_FeatureDescriptorDetails);
  v17 = a2;
  v18 = 196639;
  if ( !v4 )
    v18 = 196671;
  v19 = 2;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v11, 3u);
  v6 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v7 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    if ( v7 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 12LL;
        goto LABEL_8;
      }
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 11LL;
LABEL_8:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v7);
    }
  }
  if ( v6 )
    DeleteSecurityDescriptor(v6);
  return v7;
}
