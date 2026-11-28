/*
 * XREFs of sub_180566B20 @ 0x180566B20
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 *     sub_18054AFA0 @ 0x18054AFA0 (sub_18054AFA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

void __fastcall sub_180566B20(__int64 *pv, unsigned int a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14

  if ( pv )
  {
    if ( a2 )
    {
      v3 = pv;
      v4 = a2;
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
    CoTaskMemFree(pv);
  }
}
