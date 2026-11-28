/*
 * XREFs of sub_1803629D8 @ 0x1803629D8
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     sub_18004E984 @ 0x18004E984 (sub_18004E984.c)
 *     sub_180051718 @ 0x180051718 (sub_180051718.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180360EF0 @ 0x180360EF0 (sub_180360EF0.c)
 *     sub_180362C2C @ 0x180362C2C (sub_180362C2C.c)
 */

__int64 __fastcall sub_1803629D8(__int64 a1, int a2, const wchar_t *a3, __int64 a4, __int64 a5, const wchar_t **a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  int v13; // eax

  *a6 = 0LL;
  v12 = sub_180360EF0((__int64 *)a1);
  if ( v12 >= 0 )
  {
    v12 = sub_18004E984(*(_QWORD *)(a1 + 200), a5, (int)a1 + 36, (int)a1 + 24, a1 + 40);
    if ( v12 >= 0 )
    {
      if ( a2 == 1 )
      {
        v12 = sub_180362C2C(a1, a3, a6);
        if ( v12 >= 0 )
          goto LABEL_10;
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t **))(**(_QWORD **)(a1 + 216) + 56LL))(
                *(_QWORD *)(a1 + 216),
                a4,
                a6);
        goto LABEL_8;
      }
      if ( a2 == 2 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, const wchar_t **))(**(_QWORD **)(a1 + 216)
                                                                                           + 48LL))(
                *(_QWORD *)(a1 + 216),
                *(_QWORD *)(a1 + 208),
                a3,
                a6);
LABEL_8:
        v12 = v13;
        goto LABEL_10;
      }
      v12 = -2147024809;
    }
  }
LABEL_10:
  if ( (qword_18075F640 & 8) != 0 )
    sub_180051718(v11, v10, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224), v12, a3, *a6);
  return (unsigned int)v12;
}
