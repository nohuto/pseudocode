/*
 * XREFs of sub_180336524 @ 0x180336524
 * Callers:
 *     sub_1803257AC @ 0x1803257AC (sub_1803257AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180336524(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_180675DF0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 220) = 31LL;
  *(_DWORD *)(a1 + 240) = -1;
  *(_QWORD *)(a1 + 244) = 0LL;
  *(_QWORD *)(a1 + 252) = 0LL;
  *(_QWORD *)(a1 + 260) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 268) = 100;
  return result;
}
