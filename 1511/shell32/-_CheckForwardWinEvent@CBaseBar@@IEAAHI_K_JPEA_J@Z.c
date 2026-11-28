/*
 * XREFs of ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x18054C0C4
 * Callers:
 *     ?_OnNotify@CBaseBar@@MEAA_JI_K_J@Z @ 0x18054C2D0 (-_OnNotify@CBaseBar@@MEAA_JI_K_J@Z.c)
 *     ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18054C480 (-v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseBar::_CheckForwardWinEvent(
        CBaseBar *this,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        __int64 *a5)
{
  _QWORD *v9; // rdi
  __int64 v10; // r14

  *a5 = 0LL;
  if ( a2 > 0x7B )
  {
    if ( a2 == 273 )
    {
      v9 = a4;
      goto LABEL_15;
    }
    if ( a2 != 279 && a2 != 288 && a2 != 785 )
      return 0LL;
  }
  else if ( a2 != 123 && a2 != 21 && a2 != 26 )
  {
    if ( a2 <= 0x2A )
      return 0LL;
    if ( a2 > 0x2C )
    {
      if ( a2 != 78 )
        return 0LL;
      v9 = (_QWORD *)*a4;
      goto LABEL_15;
    }
  }
  v9 = (_QWORD *)*((_QWORD *)this + 11);
LABEL_15:
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 10);
    if ( v10 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v10 + 32LL))(*((_QWORD *)this + 10), v9) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *, __int64 *))(**((_QWORD **)this + 10) + 24LL))(
          *((_QWORD *)this + 10),
          *((_QWORD *)this + 6),
          a2,
          a3,
          a4,
          a5);
        return 1LL;
      }
    }
  }
  return 0LL;
}
