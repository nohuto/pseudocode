/*
 * XREFs of sub_180323A10 @ 0x180323A10
 * Callers:
 *     sub_180323900 @ 0x180323900 (sub_180323900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180323A10(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_180674A88;
  result = a1;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 196) = 31LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 220) = 31LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_BYTE *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  return result;
}
