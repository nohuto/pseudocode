/*
 * XREFs of ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14004C590
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14004C014 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14000DEDC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14004CFD8 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 */

__int64 __fastcall HandleShutdownConfirmation(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2, DWORD a3, WCHAR *a4)
{
  char v4; // r14
  int i; // ebp
  HANDLE *v10; // rcx
  unsigned int v11; // ebx
  CUser *v12; // rcx
  unsigned int v13; // ecx
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0;
  v4 = 0;
  for ( i = 0; ; i = 1 )
  {
    v10 = (HANDLE *)*((_QWORD *)a1 + 3);
    if ( !v10 )
      goto LABEL_5;
    v11 = CUser::ImpersonateUser(v10);
    if ( v11 )
      break;
    v4 = 1;
LABEL_5:
    v11 = InternalInitiateShutdown(v4, a2, a3, a4, 0);
    if ( *((_QWORD *)a1 + 3) )
      CUser::StopImpersonating(v12);
    if ( i || v11 != 1191 )
      return v11;
    v13 = 30000;
    if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL) )
      v13 = 120000;
    ToSetTimeout(v13);
    WlDisplayMessageByResourceId(
      0x3E8u,
      ((unsigned __int8)a2 >> 2) & 1 | 0x4B2,
      0x104u,
      &v15,
      *((struct CUser **)a1 + 3));
    ToResetTimeout();
    if ( v15 != 6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids,
          v15);
      }
      return 1223;
    }
    a2 |= 1u;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids, v11);
  }
  return v11;
}
