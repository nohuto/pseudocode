/*
 * XREFs of sub_1805521E4 @ 0x1805521E4
 * Callers:
 *     sub_1803ECF80 @ 0x1803ECF80 (sub_1803ECF80.c)
 * Callees:
 *     sub_18034D7E8 @ 0x18034D7E8 (sub_18034D7E8.c)
 */

unsigned __int64 __fastcall sub_1805521E4(HINSTANCE a1, const WCHAR *a2)
{
  unsigned __int64 SubMenu; // rdi
  HMENU MenuW; // rax
  HMENU v4; // rbx
  HMENU v6; // [rsp+40h] [rbp+18h] BYREF

  SubMenu = 0LL;
  MenuW = LoadMenuW(a1, a2);
  v6 = MenuW;
  v4 = MenuW;
  if ( MenuW )
  {
    SubMenu = (unsigned __int64)GetSubMenu(MenuW, 0);
    if ( SubMenu )
      SubMenu &= -(__int64)RemoveMenu(v4, 0, 0x400u);
  }
  sub_18034D7E8(&v6);
  return SubMenu;
}
