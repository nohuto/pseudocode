/*
 * XREFs of sub_180101FBC @ 0x180101FBC
 * Callers:
 *     sub_180101F90 @ 0x180101F90 (sub_180101F90.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

_QWORD *__fastcall sub_180101FBC(_QWORD *a1, const void *a2, __int64 a3)
{
  SIZE_T v3; // r14
  _WORD *v7; // rax
  _WORD *v8; // rbx
  _QWORD *result; // rax

  v3 = 2 * a3 + 2;
  v7 = CoTaskMemAlloc(v3);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
      memcpy(v7, a2, v3 - 2);
    else
      *v7 = 0;
    v8[a3] = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
