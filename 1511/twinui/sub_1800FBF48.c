/*
 * XREFs of sub_1800FBF48 @ 0x1800FBF48
 * Callers:
 *     sub_1800FBF10 @ 0x1800FBF10 (sub_1800FBF10.c)
 * Callees:
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FBF48(__int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64); // rbp
  unsigned __int64 j; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  void (__fastcall *v9)(__int64); // rbp

  if ( *(_QWORD *)(a1 + 144) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
    {
      v3 = *(_QWORD *)(a1 + 144);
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
    CoTaskMemFree(*(LPVOID *)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( *(_QWORD *)(a1 + 104) )
  {
    for ( j = 0LL; j < *(_QWORD *)(a1 + 112); ++j )
    {
      v7 = *(_QWORD *)(a1 + 104);
      v8 = *(_QWORD *)(v7 + 8 * j);
      if ( v8 )
      {
        *(_QWORD *)(v7 + 8 * j) = 0LL;
        v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
        if ( (char *)v9 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v8);
        else
          v9(v8);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  sub_1800FC0EC(a1 + 88);
  sub_1800FC200(a1 + 80);
  *(_DWORD *)(a1 + 76) = -1073741823;
  return sub_1800FC438(a1 + 8);
}
