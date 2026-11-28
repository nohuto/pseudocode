/*
 * XREFs of sub_1800FC438 @ 0x1800FC438
 * Callers:
 *     sub_1800FBF48 @ 0x1800FBF48 (sub_1800FBF48.c)
 *     sub_1803EE770 @ 0x1803EE770 (sub_1803EE770.c)
 *     sub_1803EE8B0 @ 0x1803EE8B0 (sub_1803EE8B0.c)
 * Callees:
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800FC438(__int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64); // rbp

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 32); ++i )
    {
      v3 = *(_QWORD *)(a1 + 24);
      v4 = *(_QWORD *)(v3 + 8 * i);
      if ( v4 )
      {
        *(_QWORD *)(v3 + 8 * i) = 0LL;
        v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
        if ( (char *)v5 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v4);
        else
          v5(v4);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  sub_1800C57DC(a1);
}
