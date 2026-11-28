/*
 * XREFs of sub_1803A8CC4 @ 0x1803A8CC4
 * Callers:
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A8CC4(__int64 a1, _DWORD *a2, __int64 a3)
{
  bool v5; // al
  unsigned int v6; // edx
  __int64 result; // rax

  *(_DWORD *)(a1 + 248) = a2[7] | 0xFF000000;
  *(_DWORD *)(a1 + 252) = a2[9] | 0xFF000000;
  v5 = 0;
  if ( !a2[10] )
    v5 = a2[4] != 3;
  v6 = *(_DWORD *)(a1 + 252);
  *(_BYTE *)(a1 + 389) = v5;
  DirectUI::Element::SetForegroundColor((DirectUI::Element *)a1, v6);
  result = *(unsigned int *)(a3 + 12);
  *(_OWORD *)(a1 + 192) = *(_OWORD *)a3;
  return result;
}
