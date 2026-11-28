/*
 * XREFs of ?_Process@COplockProvider@@AEAAXXZ @ 0x1805196DC
 * Callers:
 *     ?s_OplockBroken@COplockProvider@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180519850 (-s_OplockBroken@COplockProvider@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RelinquishOplock@COplockProvider@@AEAAJXZ @ 0x1805197A0 (-_RelinquishOplock@COplockProvider@@AEAAJXZ.c)
 *     Template_xz @ 0x180519990 (Template_xz.c)
 */

void __fastcall COplockProvider::_Process(COplockProvider *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  if ( *((_QWORD *)this + 18) != 533LL )
  {
    _InterlockedExchange((volatile __int32 *)this + 56, GetCurrentThreadId());
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      Template_xz(v2, &ShellOplocks_Acknowledged_Start, this);
    v3 = *((_QWORD *)this + 27);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*((_QWORD *)this + 27));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27));
      COplockProvider::_RelinquishOplock(this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
