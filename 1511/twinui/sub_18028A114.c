/*
 * XREFs of sub_18028A114 @ 0x18028A114
 * Callers:
 *     sub_18028A244 @ 0x18028A244 (sub_18028A244.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18028B6C0 @ 0x18028B6C0 (sub_18028B6C0.c)
 */

__int64 __fastcall sub_18028A114(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  void *v9; // [rsp+40h] [rbp+8h]

  v5 = sub_18028B6C0(a1);
  v6 = v5;
  v9 = (void *)v5;
  try
  {
    v7 = (_QWORD *)(v5 + 16);
    if ( v5 != -16 )
    {
      *v7 = *a4;
      sub_180007414((_QWORD *)(v5 + 16));
      v7[1] = a4[1];
    }
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  return v6;
}
