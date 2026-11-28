/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x1400224C0
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140023FBC (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140018BA0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x140020F90 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *SecurityDescriptor; // rax
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  CSession *v7; // rcx
  __int64 v8; // rdx
  PSID v10; // [rsp+28h] [rbp-50h] BYREF
  int v11; // [rsp+30h] [rbp-48h]
  char v12; // [rsp+34h] [rbp-44h]
  PSID v13; // [rsp+38h] [rbp-40h]
  int v14; // [rsp+40h] [rbp-38h]
  char v15; // [rsp+44h] [rbp-34h]
  void *v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+50h] [rbp-28h]
  char v18; // [rsp+54h] [rbp-24h]

  memset_0(&v10, 0, 0x30uLL);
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
    if ( !v6 )
      goto LABEL_13;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v8 = 12LL;
LABEL_9:
    WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v6);
    goto LABEL_13;
  }
  v6 = 14;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 11LL;
    goto LABEL_9;
  }
LABEL_13:
  if ( v5 )
    DeleteSecurityDescriptor(v5);
  return v6;
}
