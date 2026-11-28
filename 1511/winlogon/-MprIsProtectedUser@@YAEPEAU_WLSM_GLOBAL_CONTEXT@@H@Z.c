/*
 * XREFs of ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004078
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400040D0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140042A90 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

BOOLEAN __fastcall MprIsProtectedUser(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CUser *v2; // rcx
  unsigned int v3; // eax
  NTSTATUS IsProtectedUser; // eax
  CUser *v5; // rcx
  BOOLEAN ProtectedUser; // [rsp+38h] [rbp+10h] BYREF

  ProtectedUser = 0;
  if ( a2 )
    v2 = (CUser *)*((_QWORD *)a1 + 4);
  else
    v2 = (CUser *)*((_QWORD *)a1 + 3);
  if ( !v2 )
    return 0;
  v3 = CUser::ImpersonateUser(v2);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_b6861dfdf26a8c766e96c6ddfabcdefd_Traceguids, v3);
    }
  }
  else
  {
    IsProtectedUser = SeciIsProtectedUser(&ProtectedUser);
    if ( IsProtectedUser < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38LL,
          &WPP_b6861dfdf26a8c766e96c6ddfabcdefd_Traceguids,
          (unsigned int)IsProtectedUser);
      }
    }
    CUser::StopImpersonating(v5);
  }
  return ProtectedUser;
}
