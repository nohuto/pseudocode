/*
 * XREFs of sub_18057CD04 @ 0x18057CD04
 * Callers:
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 *     sub_1804E0DA0 @ 0x1804E0DA0 (sub_1804E0DA0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18057CD04(__int64 a1)
{
  __int64 v1; // rbx
  __int64 Children; // rax
  __int64 *v3; // rbx
  DirectUI::Value *v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v5);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v3 = *(__int64 **)(Children + 8);
    else
      v3 = (__int64 *)(Children + 8);
    v1 = *v3;
  }
  sub_18021A9A4(&v5);
  return v1;
}
