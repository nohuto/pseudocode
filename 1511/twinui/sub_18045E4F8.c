/*
 * XREFs of sub_18045E4F8 @ 0x18045E4F8
 * Callers:
 *     sub_1804576A0 @ 0x1804576A0 (sub_1804576A0.c)
 *     sub_180486A40 @ 0x180486A40 (sub_180486A40.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 */

__int64 __fastcall sub_18045E4F8(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 result; // rax
  IUnknown *v7; // rdx

  if ( *(_BYTE *)(a1 + 388) )
  {
    result = sub_18045DEE4(a1, a2);
    if ( (int)result >= 0 )
      return result;
    v7 = (IUnknown *)a3;
  }
  else
  {
    sub_180008134((__int64 *)(a1 + 872), a3);
    v7 = a2;
  }
  return sub_18045DEE4(a1, v7);
}
