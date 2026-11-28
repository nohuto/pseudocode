/*
 * XREFs of sub_18032DDB4 @ 0x18032DDB4
 * Callers:
 *     sub_180333554 @ 0x180333554 (sub_180333554.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032DDB4(const unsigned __int16 ***a1, __int64 a2, DirectUI::Element **a3)
{
  const unsigned __int16 *v3; // rdx
  DirectUI::Element *v4; // rsi
  bool v6; // di
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rax

  v3 = (const unsigned __int16 *)&pszDefault;
  v4 = *a3;
  v6 = 0;
  if ( **a1 )
    v3 = **a1;
  DirectUI::Element::SetAccDesc(*a3, v3);
  v7 = **a1;
  if ( v7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 )
      v6 = 1;
  }
  DirectUI::Element::SetTooltip(v4, v6);
  return 1LL;
}
