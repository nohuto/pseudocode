/*
 * XREFs of sub_18001EBE8 @ 0x18001EBE8
 * Callers:
 *     sub_18001EBB0 @ 0x18001EBB0 (sub_18001EBB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18001A240 @ 0x18001A240 (sub_18001A240.c)
 *     sub_18001ED38 @ 0x18001ED38 (sub_18001ED38.c)
 *     sub_18001EDD4 @ 0x18001EDD4 (sub_18001EDD4.c)
 *     sub_18001EE00 @ 0x18001EE00 (sub_18001EE00.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001EBE8(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v3)(__int64, unsigned int *); // rdi
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rdi
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF

  v8 = *a1;
  v1 = v8;
  sub_180007414(&v8);
  v9 = 0;
  v3 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v3 == (char *)sub_18009F360 )
    v4 = sub_18009F360(v1, &v9);
  else
    v4 = v3(v1, &v9);
  if ( v4 < 0 )
    sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v4);
  sub_18001EDD4(&v10, &v8, 0LL);
  sub_18001EDD4(&v12, &v8, v9);
  while ( v10 != v12 || v11[1] != v14 )
  {
    v5 = v11[0];
    v16 = v11[0];
    if ( v11[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
    v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 24LL);
    if ( v6 == sub_18001A240 )
    {
      sub_18001A240(v5, a1[2], a1[1]);
    }
    else if ( v6 == sub_18001EE00 )
    {
      sub_18001EE00(v5, a1[2], a1[1]);
    }
    else
    {
      v6(v5, a1[2], a1[1]);
    }
    sub_1800CA7D0(&v16);
    ++v10;
    sub_18001ED38(&v10);
  }
  sub_1800CA7D0(v13);
  sub_1800CA7D0(v11);
  return sub_18008C238(&v8);
}
