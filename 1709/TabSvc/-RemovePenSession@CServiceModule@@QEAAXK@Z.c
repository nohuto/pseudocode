/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180004064
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x18000427C (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180004478 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     ?Release@CPenSession@@QEAAKXZ @ 0x1800045C0 (-Release@CPenSession@@QEAAKXZ.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, unsigned int a2)
{
  unsigned int PenSession; // eax
  CServiceModule *v5; // r11
  CPenSession *v6; // rdi
  int v7; // ecx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v6 = *(CPenSession **)(*((_QWORD *)this + 32) + 8LL * PenSession);
    if ( v6 )
    {
      if ( *((_BYTE *)v6 + 8) )
        --*((_DWORD *)this + 23);
      v7 = *((_DWORD *)this + 67);
      if ( PenSession < v7 - 1 )
        memcpy_0(
          (void *)(*((_QWORD *)this + 32) + 8LL * PenSession),
          (const void *)(*((_QWORD *)this + 32) + 8LL * (PenSession + 1)),
          8 * (v7 - PenSession) - 8);
      --*((_DWORD *)this + 67);
      CPenSession::Release(v6);
      v5 = WPP_GLOBAL_Control;
    }
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      38LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
}
