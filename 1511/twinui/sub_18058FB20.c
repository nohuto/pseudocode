/*
 * XREFs of sub_18058FB20 @ 0x18058FB20
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805900CC @ 0x1805900CC (sub_1805900CC.c)
 */

__int64 __fastcall sub_18058FB20(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  *a3 = 0LL;
  sub_180008184(&v8);
  v6 = sub_1805900CC(v5, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v8 + 56LL))(v8, &unk_1806D69D0, a1);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD, char *, _QWORD *))(*(_QWORD *)v8 + 32LL))(
             v8,
             0LL,
             &unk_1806B59B8,
             0LL,
             &v9,
             a3);
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
