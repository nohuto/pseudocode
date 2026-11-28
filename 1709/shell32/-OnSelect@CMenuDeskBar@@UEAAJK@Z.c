/*
 * XREFs of ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x180495450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18049639C (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::OnSelect(CMenuDeskBar *this, unsigned int a2)
{
  __int64 v3; // rcx

  if ( a2 <= 1 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
LABEL_8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
  }
  else if ( a2 == 2 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
  }
  else if ( a2 <= 5 )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
      goto LABEL_8;
  }
  return 0LL;
}
