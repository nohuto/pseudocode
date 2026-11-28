/*
 * XREFs of sub_18048E3A0 @ 0x18048E3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 */

__int64 __fastcall sub_18048E3A0(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3)
{
  LPVOID v6; // rax
  LPVOID v7; // rax

  v6 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v6) )
  {
    v7 = sub_1800C9380();
    sub_1800C940C(v7, L"CProjectionManager::OnAppRemovedFromSwitchers(%d)", a3);
  }
  if ( sub_1800C92C4(a1 + 6, a2) && a3 == 1 )
  {
    sub_18048CD4C(L"CProjectionManager::OnAppRemovedFromSwitchers - a projected view is closed by user");
    sub_180491254(&a1[-15], a2, 0LL, 1LL);
  }
  return 0LL;
}
