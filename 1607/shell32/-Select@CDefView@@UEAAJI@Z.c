/*
 * XREFs of ?Select@CDefView@@UEAAJI@Z @ 0x1802857F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Select(CDefView *this, int a2)
{
  int v2; // r8d
  _DWORD *i; // r9

  v2 = 0;
  for ( i = dword_18063DC78; *i != a2; i += 2 )
  {
    if ( (unsigned __int64)++v2 >= 5 )
      return 2147942487LL;
  }
  return CDefView::_OnCommand((CDefView *)((char *)this - 24), dword_18063DC78[2 * v2 + 1], 0LL);
}
