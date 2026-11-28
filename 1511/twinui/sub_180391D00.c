/*
 * XREFs of sub_180391D00 @ 0x180391D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039461C @ 0x18039461C (sub_18039461C.c)
 *     sub_1803947BC @ 0x1803947BC (sub_1803947BC.c)
 */

__int64 __fastcall sub_180391D00(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B910, a3);
  v6 = sub_18039461C(a3, a2, v9, &v10);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v10, v9[0]);
    else
      v6 = -2147418113;
    sub_1803947BC(v10, v9[0]);
  }
  return (unsigned int)v6;
}
