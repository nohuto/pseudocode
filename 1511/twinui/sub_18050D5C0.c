/*
 * XREFs of sub_18050D5C0 @ 0x18050D5C0
 * Callers:
 *     sub_180510B10 @ 0x180510B10 (sub_180510B10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C034 @ 0x18050C034 (sub_18050C034.c)
 *     sub_18050CECC @ 0x18050CECC (sub_18050CECC.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050D5C0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  volatile signed __int32 *v10; // [rsp+50h] [rbp+28h] BYREF
  __int64 v11; // [rsp+58h] [rbp+30h] BYREF
  __int64 v12; // [rsp+60h] [rbp+38h] BYREF
  __int64 v13; // [rsp+68h] [rbp+40h] BYREF

  if ( !*(_BYTE *)(a1 + 252) && !*(_BYTE *)(a1 + 250) )
  {
    v2 = a1 - 40;
    v3 = a1 - 40;
    v11 = a1 - 40;
    if ( a1 != 40 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 60));
      v3 = v11;
    }
    v12 = v3;
    if ( v3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 60));
      v3 = v11;
    }
    v10 = 0LL;
    sub_18012BE0C(&v10);
    v13 = v3;
    if ( v3 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 60));
    v4 = sub_18050C034((__int64)&v13, &v10);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 551;
LABEL_14:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v4);
LABEL_17:
      sub_18012BE0C(&v10);
      sub_18050EB10(&v12);
      sub_18050EB10(&v11);
      return v5;
    }
    v7 = sub_18050D89C(v2, 3LL, 0LL, v10);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), 0LL, 0LL);
      *(_BYTE *)(a1 + 252) = 1;
    }
    else
    {
      sub_180145174((int)retaddr, 552, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
      v4 = sub_18050CECC(&v12);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 559;
        goto LABEL_14;
      }
    }
    v5 = 0;
    goto LABEL_17;
  }
  return 0LL;
}
