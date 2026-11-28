/*
 * XREFs of sub_18009F500 @ 0x18009F500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009F640 @ 0x18009F640 (sub_18009F640.c)
 *     sub_18009F74C @ 0x18009F74C (sub_18009F74C.c)
 *     sub_18009F7B0 @ 0x18009F7B0 (sub_18009F7B0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F500(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r9
  __int64 (__fastcall *v4)(__int64, unsigned int *); // rdi
  __int64 v5; // rbx
  volatile signed __int32 *v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF
  char v12[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v7 = (volatile signed __int32 *)v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v3 = 0LL;
  v8 = 0;
  v4 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 24LL);
  if ( v4 == sub_18009F360 )
  {
    if ( *(_QWORD *)(v1 + 24) > 0xFFFFFFFFuLL )
    {
      v8 = -1;
      v3 = 2147942934LL;
    }
    else
    {
      v8 = *(_QWORD *)(v1 + 24);
    }
  }
  else
  {
    v3 = (unsigned int)v4(v1, &v8);
  }
  if ( (int)v3 < 0 )
    sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", v3);
  sub_18009F7B0(&v7, &v9);
  sub_18009F74C(&v11, &v7, v8);
  while ( v9 != v11 || v10[1] != v13 )
  {
    v5 = v10[0];
    v15 = v10[0];
    if ( v10[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 8LL))(v10[0]);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
      v5,
      *(unsigned int *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    sub_1800CA7D0(&v15);
    ++v9;
    sub_18009F640(&v9);
  }
  sub_1800CA7D0(v12);
  sub_1800CA7D0(v10);
  return sub_18008C238(&v7);
}
