/*
 * XREFs of sub_1800B1720 @ 0x1800B1720
 * Callers:
 *     sub_1800B1710 @ 0x1800B1710 (sub_1800B1710.c)
 * Callees:
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800B1830 @ 0x1800B1830 (sub_1800B1830.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B1720(_QWORD *a1)
{
  __int64 (__fastcall *v2)(__int64, unsigned int *); // rdi
  __int64 result; // rax
  unsigned int i; // edi
  __int64 (__fastcall *v5)(__int64, unsigned int, __int64, __int64 *); // rsi
  unsigned int v6; // ebp
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // rsi
  __int64 v8; // rsi
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1[2] + 24LL);
  if ( v2 == sub_18009F360 )
    result = sub_18009F360(a1[2], &v9);
  else
    result = v2(a1[2], &v9);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v10 = 0LL;
      v5 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)a1[2] + 32LL);
      if ( v5 == sub_18009F150 )
        result = sub_18009F150(a1[2], i, (__int64)&unk_1805EFA50, &v10);
      else
        result = v5(a1[2], i, (__int64)&unk_1805EFA50, &v10);
      if ( (int)result >= 0 )
      {
        v6 = *((_DWORD *)a1 + 2);
        v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL);
        if ( v7 == sub_1800B1830 )
          result = sub_1800B1830(v10, *a1, v6);
        else
          result = v7(v10, *a1, v6);
      }
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return result;
}
