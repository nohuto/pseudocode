/*
 * XREFs of sub_180233D70 @ 0x180233D70
 * Callers:
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 * Callees:
 *     sub_1800CCF38 @ 0x1800CCF38 (sub_1800CCF38.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 */

_QWORD *__fastcall sub_180233D70(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h]

  v5 = sub_1800CCF38(a1, a2, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    if ( v5 != (_QWORD *)-16LL )
      sub_180234148(v5 + 2, a4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}
