/*
 * XREFs of sub_18051147C @ 0x18051147C
 * Callers:
 *     sub_18050D3B0 @ 0x18050D3B0 (sub_18050D3B0.c)
 *     sub_18050F010 @ 0x18050F010 (sub_18050F010.c)
 *     sub_18050F090 @ 0x18050F090 (sub_18050F090.c)
 *     sub_18050F760 @ 0x18050F760 (sub_18050F760.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180510B4C @ 0x180510B4C (sub_180510B4C.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 */

__int64 __fastcall sub_18051147C(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  unsigned int v10[6]; // [rsp+20h] [rbp-58h] BYREF
  int v11[6]; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 291) )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v11);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1209;
LABEL_4:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v6);
      return v7;
    }
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v10);
    if ( (a3 & 1) == 0 && v11[0] != v10[0] )
    {
      v6 = sub_180510B4C(a1, v10[0]);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 1219;
        goto LABEL_4;
      }
      v6 = sub_180510BD8(a1, v10[0], v11[0]);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 1220;
        goto LABEL_4;
      }
      if ( v10[0] <= 1 )
        *(_BYTE *)(a1 + 288) = 1;
    }
  }
  *(_QWORD *)(a1 + 136) = *a2;
  return 0LL;
}
