/*
 * XREFs of ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004D00
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001180 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x18000611C (-Stop@CPenProcess@@QEAAHXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180018AC4 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::OnSecureDesktopSwitch(CServiceModule *this, struct CPenSession *a2)
{
  CServiceModule *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // r9
  CPenProcess *v7; // rbx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      111,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
      *((_DWORD *)a2 + 1));
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *((_DWORD *)this + 91);
  v6 = 0LL;
  if ( v5 )
  {
    while ( 1 )
    {
      v7 = *(CPenProcess **)(*((_QWORD *)this + 44) + 8 * v6);
      if ( v7 )
      {
        if ( *((_DWORD *)v7 + 8) == *((_DWORD *)a2 + 1) && *(_QWORD *)v7 == *((_QWORD *)this + 70) )
          break;
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v5 )
        goto LABEL_12;
    }
    if ( v4 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)v4 + 2),
        112LL,
        &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
    CPenProcess::Stop(v7);
  }
LABEL_12:
  *((_BYTE *)a2 + 9) = 0;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      113LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
}
