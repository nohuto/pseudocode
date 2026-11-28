/*
 * XREFs of sub_1800BA42C @ 0x1800BA42C
 * Callers:
 *     sub_18009EE84 @ 0x18009EE84 (sub_18009EE84.c)
 * Callees:
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800BA42C(__int64 a1)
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
        if ( (char *)v4 == (char *)sub_1800BBEE0 )
          sub_1800BBEE0(v3);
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
