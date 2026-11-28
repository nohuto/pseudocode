/*
 * XREFs of sub_1805D46C0 @ 0x1805D46C0
 * Callers:
 *     sub_1805D40F0 @ 0x1805D40F0 (sub_1805D40F0.c)
 *     sub_1805D4A90 @ 0x1805D4A90 (sub_1805D4A90.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180263B90 @ 0x180263B90 (sub_180263B90.c)
 */

HLOCAL __fastcall sub_1805D46C0(DirectUI::Element *a1, unsigned int a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR *v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, a3 != 0 ? 3 : -3);
  memset(v9, 0, 24);
  if ( (int)sub_180263B90(v9, (HMODULE)&_ImageBase, a2) >= 0 )
    (*(void (__fastcall **)(_QWORD *, WCHAR *))(**((_QWORD **)a1 + 28) + 32LL))(*((_QWORD **)a1 + 28), v9[0]);
  return sub_180049F70((__int64)v9);
}
