/*
 * XREFs of ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14005FC60
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400290AC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140060684 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 */

__int64 __fastcall HandleShutdownConfirmation(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2, DWORD a3, WCHAR *a4)
{
  char v4; // r14
  int i; // ebp
  HANDLE *v10; // rcx
  unsigned int v11; // ebx
  CUser *v12; // rcx
  BOOL IsBoundToConsole; // eax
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
    IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
    ToSetTimeout(IsBoundToConsole ? 120000 : 30000);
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
          (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, v11);
  }
  return v11;
}
