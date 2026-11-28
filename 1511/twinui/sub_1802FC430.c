/*
 * XREFs of sub_1802FC430 @ 0x1802FC430
 * Callers:
 *     sub_1802FBF10 @ 0x1802FBF10 (sub_1802FBF10.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FABDC @ 0x1802FABDC (sub_1802FABDC.c)
 */

__int64 __fastcall sub_1802FC430(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r15
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  wchar_t *v13[3]; // [rsp+38h] [rbp-18h] BYREF

  memset(v13, 0, sizeof(v13));
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v7 = a2;
  sub_1800C57DC((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_1800C5F00(v13, L"%s/%s", off_1806B7A60[v7], v10);
    if ( v8 >= 0 )
      v8 = sub_1802FABDC(*(_QWORD **)(a1 + 8), (const WCHAR *)v13[0], a4);
  }
  sub_1800C57DC((__int64)&v10);
  sub_1800C57DC((__int64)v13);
  return (unsigned int)v8;
}
