/*
 * XREFs of sub_180235A94 @ 0x180235A94
 * Callers:
 *     sub_180235EF8 @ 0x180235EF8 (sub_180235EF8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CD060 @ 0x1800CD060 (sub_1800CD060.c)
 */

_QWORD *__fastcall sub_180235A94(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, __int64 a5)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  void *v10; // [rsp+40h] [rbp+8h]

  v6 = sub_1800CD060(a1, a2, a3);
  v7 = v6;
  v10 = v6;
  try
  {
    v8 = v6 + 2;
    if ( v6 != (_QWORD *)-16LL )
    {
      *(_DWORD *)v8 = *a4;
      v6[3] = *(_QWORD *)a5;
      *((_DWORD *)v6 + 8) = *(_DWORD *)(a5 + 8);
      v6[5] = *(_QWORD *)(a5 + 16);
      sub_180007414(v6 + 5);
      *((_BYTE *)v8 + 40) = 0;
    }
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  return v7;
}
