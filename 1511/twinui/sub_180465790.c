/*
 * XREFs of sub_180465790 @ 0x180465790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180462DB4 @ 0x180462DB4 (sub_180462DB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180465790(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v9 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  sub_180008184(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *, __int64))(*(_QWORD *)v6 + 32LL))(
         v6,
         (unsigned int)v4,
         dword_180623190,
         &v9,
         -2LL);
  if ( v7 >= 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v4);
    v11 = v9;
    v7 = sub_180462DB4(a3, &v11, &v10);
  }
  sub_180008184(&v9);
  return (unsigned int)v7;
}
