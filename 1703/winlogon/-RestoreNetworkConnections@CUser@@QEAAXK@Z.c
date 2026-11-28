/*
 * XREFs of ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14001D8A8
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400164B0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall CUser::RestoreNetworkConnections(CUser *this, unsigned int a2)
{
  int v2; // r14d
  HANDLE *v3; // rdi
  DWORD v4; // r15d
  DWORD v5; // esi
  CSession *v6; // rcx
  HANDLE EventW; // rax
  DWORD LastError; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  DWORD v11; // eax

  v2 = 0;
  v3 = (HANDLE *)((char *)this + 400);
  *((_QWORD *)this + 50) = 0LL;
  if ( a2 > 0x1E )
    v4 = -1;
  else
    v4 = 1000 * a2;
  v5 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
    goto LABEL_4;
  LastError = GetLastError();
  v5 = LastError;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
LABEL_4:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 )
  {
    if ( v6 == (CSession *)&WPP_GLOBAL_Control || (*((_DWORD *)v6 + 7) & 0x1000) == 0 || *((_BYTE *)v6 + 25) < 2u )
      goto LABEL_32;
    v9 = 156LL;
    v10 = v5;
LABEL_18:
    WPP_SF_D(*((_QWORD *)v6 + 2), v9, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v10);
    goto LABEL_32;
  }
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *v3 = EventW;
  if ( !EventW )
  {
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v10 = GetLastError();
    v9 = 157LL;
    v6 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  if ( QueueUserWorkItem(RestoreConnections, v3, 0x100u) )
  {
    if ( WaitForSingleObject(*v3, v4) == 258
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v11);
    }
    CloseHandle(*v3);
    *v3 = 0LL;
  }
LABEL_32:
  if ( v2 )
    RevertToSelf();
}
