/*
 * XREFs of ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x18013E780
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x18013E460 (-_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall CAppControlHost::OnNotify(CAppControlHost *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  char v5; // si
  __int64 v6; // r14

  v5 = 0;
  if ( !*((_BYTE *)this + 336) && (a2 == 273 || a2 == 21 || a2 == 26 || a2 == 78 || a2 == 785) )
  {
    v6 = *((_QWORD *)this + 43);
    if ( v6
      && !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
            v6,
            *((_QWORD *)this + 44),
            a2,
            a3,
            a4,
            a5) )
    {
      return 1;
    }
  }
  return v5;
}
