/*
 * XREFs of sub_180120238 @ 0x180120238
 * Callers:
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 *     sub_18011FE78 @ 0x18011FE78 (sub_18011FE78.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180120238(__int64 a1)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // r14

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        v4 = *(_QWORD *)(v3 + *(_QWORD *)a1);
        if ( v4 )
        {
          *(_QWORD *)(v3 + *(_QWORD *)a1) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
