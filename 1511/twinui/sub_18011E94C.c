/*
 * XREFs of sub_18011E94C @ 0x18011E94C
 * Callers:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 * Callees:
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18011E94C(__int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64); // rbp

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
        if ( (char *)v4 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v3);
        else
          v4(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
