/*
 * XREFs of sub_18053D420 @ 0x18053D420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4590 @ 0x1801E4590 (sub_1801E4590.c)
 *     sub_18053CFEC @ 0x18053CFEC (sub_18053CFEC.c)
 */

__int64 __fastcall sub_18053D420(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebp
  __int64 v6; // rsi
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, a2, &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v8);
    if ( v5 >= 0 && v8 == 1 )
    {
      v5 = sub_18053CFEC(a1, a2, &v10);
      if ( v5 >= 0 )
      {
        v6 = v10;
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v10 + 24) + 32LL))(*(_QWORD *)(v10 + 24), v10);
        *(_BYTE *)(v6 + 8) = 1;
      }
    }
  }
  sub_1801E4590(&v9);
  return (unsigned int)v5;
}
