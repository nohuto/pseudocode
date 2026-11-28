/*
 * XREFs of sub_1804D1020 @ 0x1804D1020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C2CC4 @ 0x1804C2CC4 (sub_1804C2CC4.c)
 *     sub_1804CF6D8 @ 0x1804CF6D8 (sub_1804CF6D8.c)
 */

__int64 __fastcall sub_1804D1020(__int64 a1, __int64 a2)
{
  int v4; // ebx
  LPOLESTR v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  LPOLESTR v10; // [rsp+68h] [rbp+28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_180049F70((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  v4 = sub_1804C2CC4(a2, &v6);
  if ( v4 >= 0 )
  {
    v10 = v6;
    v9 = a1;
    sub_180008184((__int64 *)(a1 + 192));
    v4 = sub_1804CF6D8((_QWORD *)(a1 + 192), &v10, &v9);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 32LL))(*(_QWORD *)(a1 + 192));
  }
  sub_180049F70((__int64)&v6);
  return (unsigned int)v4;
}
