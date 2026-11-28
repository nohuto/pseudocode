/*
 * XREFs of sub_1803F6DE0 @ 0x1803F6DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F73C4 @ 0x1803F73C4 (sub_1803F73C4.c)
 */

__int64 __fastcall sub_1803F6DE0(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v3 = sub_1803F73C4(a1 - 56, &v11);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    sub_1800905C0(&v10, v2, v4, v5);
    v3 = sub_18004A30C(a1 - 56, (__int64)&dword_1805EEBE0, &v10);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11, v10);
      v3 = 0;
    }
    sub_1800905C0(&v10, v6, v7, v8);
  }
  sub_180008184(&v11);
  return (unsigned int)v3;
}
