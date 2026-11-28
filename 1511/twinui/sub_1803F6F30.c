/*
 * XREFs of sub_1803F6F30 @ 0x1803F6F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6F30(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  volatile signed __int32 *v14; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp+10h] BYREF

  v14 = 0LL;
  sub_1800905C0(&v14, a2, a3, a4);
  v6 = sub_18004A30C(a1 - 8, (__int64)&dword_1805EEBE0, &v14);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v14 + 24LL))(v14, &v15);
    if ( v15 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v15 + 288LL))(v15, v14);
    }
    else
    {
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v14 + 296LL))(v14, v9);
    }
    v6 = 0;
    sub_1800905C0(&v15, v10, v11, v12);
  }
  sub_1800905C0(&v14, v5, v7, v8);
  return (unsigned int)v6;
}
