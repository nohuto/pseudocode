/*
 * XREFs of sub_1802AD1D0 @ 0x1802AD1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ACF74 @ 0x1802ACF74 (sub_1802ACF74.c)
 *     sub_1805396B4 @ 0x1805396B4 (sub_1805396B4.c)
 */

__int64 __fastcall sub_1802AD1D0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h]
  __int64 v8; // [rsp+30h] [rbp-30h]
  char v9; // [rsp+38h] [rbp-28h]
  _QWORD v10[3]; // [rsp+40h] [rbp-20h] BYREF
  char v11; // [rsp+58h] [rbp-8h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), 0LL);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    sub_1800C57DC((__int64)&v6);
    v3 = *(_QWORD *)(a1 + 24);
    v7 = -1LL;
    v8 = -1LL;
    v2 = sub_1805396B4(v3, &v6);
    if ( v2 >= 0 )
    {
      v10[1] = v7;
      v10[2] = v8;
      v10[0] = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      v11 = 0;
      v9 = 1;
      v2 = sub_1802ACF74(v4, (__int64)v10);
      sub_1800C57DC((__int64)v10);
    }
    sub_1800C57DC((__int64)&v6);
  }
  return (unsigned int)v2;
}
