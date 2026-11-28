/*
 * XREFs of sub_1803C1904 @ 0x1803C1904
 * Callers:
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1803C150C @ 0x1803C150C (sub_1803C150C.c)
 *     sub_1803C1854 @ 0x1803C1854 (sub_1803C1854.c)
 */

__int64 __fastcall sub_1803C1904(DirectUI::Element **a1)
{
  int v2; // ebx
  __int64 v3; // r8
  wchar_t *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v2 = DirectUI::Element::SetID(*a1, L"ProgressBar");
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    sub_1800C57DC((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    v2 = sub_1803C150C((__int64)a1, &v5, v3);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetAccName(*a1, v5);
      if ( v2 >= 0 )
        v2 = sub_1803C1854(a1, (const OLECHAR *)v5);
    }
    sub_1800C57DC((__int64)&v5);
  }
  return (unsigned int)v2;
}
