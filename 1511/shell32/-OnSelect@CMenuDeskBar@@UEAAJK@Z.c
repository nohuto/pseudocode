/*
 * XREFs of ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x18053D650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18053E7C4 (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::OnSelect(CMenuDeskBar *this, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi

  if ( a2 <= 1 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
    v5 = *((_QWORD *)this + 5);
  }
  else
  {
    if ( a2 == 2 )
    {
      CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
      return 0LL;
    }
    if ( a2 > 4 )
    {
      if ( a2 == 5 )
      {
        v4 = *((_QWORD *)this + 5);
        if ( v4 )
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v4 + 72LL))(*((_QWORD *)this + 5), 5LL);
      }
      return 0LL;
    }
    v5 = *((_QWORD *)this + 5);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, a2);
  return 0LL;
}
