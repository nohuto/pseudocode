/*
 * XREFs of sub_1803F7890 @ 0x1803F7890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F7890(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  volatile signed __int32 *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  sub_1800905C0(&v11, (__int64)a2, a3, a4);
  v7 = sub_18004A30C(a1 - 40, (__int64)&dword_1805EEBE0, &v11);
  if ( v7 >= 0 )
  {
    v7 = 0;
    *a2 = (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 344LL))(v11);
  }
  sub_1800905C0(&v11, v6, v8, v9);
  return (unsigned int)v7;
}
