/*
 * XREFs of sub_1803947BC @ 0x1803947BC
 * Callers:
 *     sub_180391D00 @ 0x180391D00 (sub_180391D00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803947BC(unsigned int a1, __int64 *a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14

  if ( a1 )
  {
    v3 = a2;
    v4 = a1;
    do
    {
      v5 = *v3;
      *v3 = 0LL;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a2);
}
