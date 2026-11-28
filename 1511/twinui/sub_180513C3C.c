/*
 * XREFs of sub_180513C3C @ 0x180513C3C
 * Callers:
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180515D50 @ 0x180515D50 (sub_180515D50.c)
 */

__int64 __fastcall sub_180513C3C(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v3 + 72LL))(*(_QWORD *)(a1 + 72), &v14);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v7 = sub_180515D50(a2, a3, v14, &v10);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 640, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v7);
      sub_1800C57DC((__int64)&v10);
      return v8;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 64LL))(*(_QWORD *)(a1 + 72), v10);
    sub_1800C57DC((__int64)&v10);
  }
  return 0LL;
}
