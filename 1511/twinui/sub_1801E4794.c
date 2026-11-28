/*
 * XREFs of sub_1801E4794 @ 0x1801E4794
 * Callers:
 *     DllGetClassObject @ 0x1801240C0 (DllGetClassObject.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E4794(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 (__fastcall **v14)(__int64 *, _QWORD, __int64, _QWORD *); // rbx
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v5 = a5;
  *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) + 8;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  while ( 1 )
  {
    if ( v9 >= v10 )
      return 2147746065LL;
    if ( *(_QWORD *)v9 )
    {
      v11 = *(_QWORD **)(*(_QWORD *)v9 + 8LL);
      v12 = *v11 - *a3;
      if ( *v11 == *a3 )
        v12 = v11[1] - a3[1];
      if ( !v12 )
        break;
    }
    v9 += 8LL;
  }
  v14 = *(__int64 (__fastcall ***)(__int64 *, _QWORD, __int64, _QWORD *))v9;
  LODWORD(v15) = 5;
  return (*v14)(&v15, v14, a4, v5);
}
