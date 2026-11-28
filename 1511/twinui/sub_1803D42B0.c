/*
 * XREFs of sub_1803D42B0 @ 0x1803D42B0
 * Callers:
 *     sub_1803D497C @ 0x1803D497C (sub_1803D497C.c)
 * Callees:
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 */

_QWORD *__fastcall sub_1803D42B0(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  void *v9; // [rsp+40h] [rbp+8h]

  v6 = sub_1800CCED4(a1, a2, a3);
  v7 = v6;
  v9 = v6;
  try
  {
    if ( v6 != (_QWORD *)-16LL )
    {
      v6[2] = *a4;
      sub_180234148(v6 + 3, a5);
    }
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  return v7;
}
