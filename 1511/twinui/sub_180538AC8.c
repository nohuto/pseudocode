/*
 * XREFs of sub_180538AC8 @ 0x180538AC8
 * Callers:
 *     sub_1803C8714 @ 0x1803C8714 (sub_1803C8714.c)
 *     sub_1803C8F90 @ 0x1803C8F90 (sub_1803C8F90.c)
 *     sub_1803CAFB4 @ 0x1803CAFB4 (sub_1803CAFB4.c)
 *     sub_1803CB800 @ 0x1803CB800 (sub_1803CB800.c)
 *     sub_1805374C4 @ 0x1805374C4 (sub_1805374C4.c)
 *     sub_180538DB8 @ 0x180538DB8 (sub_180538DB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180538AC8(__int64 a1)
{
  unsigned __int64 i; // rsi
  __int64 v3; // r14

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
