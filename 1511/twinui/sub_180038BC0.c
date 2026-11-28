/*
 * XREFs of sub_180038BC0 @ 0x180038BC0
 * Callers:
 *     sub_18003896C @ 0x18003896C (sub_18003896C.c)
 * Callees:
 *     sub_18001BBB0 @ 0x18001BBB0 (sub_18001BBB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180038BC0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v3; // rbp
  unsigned __int64 i; // rdi
  _BOOL8 (__fastcall *v5)(__int64); // r15
  int v6; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 40);
    for ( i = 0LL; i < v3; ++i )
    {
      v5 = *(_BOOL8 (__fastcall **)(__int64))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 8 * i) + 40LL);
      if ( v5 == sub_18001BBB0 )
        v6 = sub_18001BBB0(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * i));
      else
        v6 = v5(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * i));
      v1 += v6;
    }
  }
  return v1;
}
