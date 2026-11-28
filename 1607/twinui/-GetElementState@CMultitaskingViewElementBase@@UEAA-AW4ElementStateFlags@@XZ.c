/*
 * XREFs of ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x18009FE40
 * Callers:
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x18009FE40 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800A7EA4 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewElementBase::GetElementState(_QWORD *a1)
{
  __int64 (*v1)(void); // rax

  do
  {
    a1 = (_QWORD *)a1[9];
    if ( !a1 )
      return 0LL;
    v1 = *(__int64 (**)(void))(*a1 + 176LL);
  }
  while ( (char *)v1 == (char *)&CMultitaskingViewElementBase::GetElementState );
  if ( v1 == CMultitaskingViewFrameElement::GetElementState )
    return CMultitaskingViewFrameElement::GetElementState();
  else
    return v1();
}
