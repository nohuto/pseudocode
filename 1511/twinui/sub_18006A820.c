/*
 * XREFs of sub_18006A820 @ 0x18006A820
 * Callers:
 *     sub_18005FE00 @ 0x18005FE00 (sub_18005FE00.c)
 *     sub_18006A820 @ 0x18006A820 (sub_18006A820.c)
 * Callees:
 *     sub_18005FE40 @ 0x18005FE40 (sub_18005FE40.c)
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_18006A820 @ 0x18006A820 (sub_18006A820.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18006A820(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 *(__fastcall *v5)(__int64, __int64); // rsi
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v5 = *(__int64 *(__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 200LL);
  if ( (char *)v5 == (char *)sub_180074EE0 )
  {
    sub_180074EE0(a1, a2);
  }
  else if ( v5 == sub_18005FE40 )
  {
    sub_18005FE40(a1, a2);
  }
  else
  {
    v5(a1, a2);
  }
  if ( !*(_DWORD *)(a1 + 92) )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 544LL))(a1, a2);
    if ( !v2 )
    {
      v6 = *(_QWORD *)(a1 + 128);
      if ( v6 )
      {
        v7 = sub_1800656E0(a1, (__int64)v11, a2);
        v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 224LL);
        if ( v8 == sub_18006A820 )
          return sub_18006A820(v6, v7);
        else
          return v8(v6, v7);
      }
    }
  }
  return v2;
}
