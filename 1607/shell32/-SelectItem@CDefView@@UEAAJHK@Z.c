/*
 * XREFs of ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180285840
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014B1C4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18028B388 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, int a2, int a3)
{
  int Item; // ebx
  CDefView *v6; // rbp
  int v7; // eax
  struct IItem *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  if ( a2 == -1 )
  {
    return (unsigned int)CDefView::_SelectAndPosition((CDefView *)((char *)this - 8), 0LL, a3, 0LL);
  }
  else
  {
    v9 = 0LL;
    v6 = (CDefView *)((char *)this - 8);
    v10 = -1;
    Item = CDefView::_GetItem((CDefView *)((char *)this - 8), a2, &v9);
    v7 = v10;
    if ( Item >= 0 )
      v7 = a2;
    v10 = v7;
    if ( Item >= 0 )
    {
      Item = CDefView::_SelectAndPosition(v6, (const struct tagLCITEM *)&v9, a3, 0LL);
      SafeRelease<IShellItemArray>((__int64 *)&v9);
    }
  }
  return (unsigned int)Item;
}
