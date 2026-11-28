/*
 * XREFs of sub_180076310 @ 0x180076310
 * Callers:
 *     sub_18012BA40 @ 0x18012BA40 (sub_18012BA40.c)
 *     sub_180278B00 @ 0x180278B00 (sub_180278B00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005D124 @ 0x18005D124 (sub_18005D124.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180135A3C @ 0x180135A3C (sub_180135A3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180076310(__int64 a1, unsigned int a2, char a3, __int64 *a4)
{
  __int64 v5; // rdi
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rax
  _QWORD v14[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 456);
  v16 = 0LL;
  sub_180008184(&v16);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v16);
  if ( v10 >= 0 )
  {
    v14[0] = 0LL;
    LOBYTE(v9) = a3;
    sub_180135A3C(&v15, v9, a2);
    v11 = 1;
    if ( a3 == -1 )
      v11 = 3;
    sub_1800CA7D0(v14);
    v10 = sub_18005D124(*(__int64 **)(a1 + 456), v11, v15, v14);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 120LL))(v16, v14[0]);
    sub_1800CA7D0(v14);
    if ( v10 >= 0 )
    {
      v12 = v16;
      v16 = 0LL;
      *a4 = v12;
    }
  }
  sub_180008184(&v16);
  return (unsigned int)v10;
}
