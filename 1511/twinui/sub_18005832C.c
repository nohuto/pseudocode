/*
 * XREFs of sub_18005832C @ 0x18005832C
 * Callers:
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18005832C(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  void (__fastcall *v6)(_QWORD); // rsi

  if ( *(_QWORD *)(a1 + 48) && a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = *(void (__fastcall **)(_QWORD))(v3 + v5 + 8);
      if ( v6 )
        v6(*(_QWORD *)(v3 + v5 + 8));
      v3 += 16LL;
      --v4;
    }
    while ( v4 );
  }
}
