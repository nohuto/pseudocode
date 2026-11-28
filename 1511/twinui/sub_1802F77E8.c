/*
 * XREFs of sub_1802F77E8 @ 0x1802F77E8
 * Callers:
 *     sub_1802EFC60 @ 0x1802EFC60 (sub_1802EFC60.c)
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F9B40 @ 0x1802F9B40 (sub_1802F9B40.c)
 */

__int64 __fastcall sub_1802F77E8(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  unsigned int v3; // edi

  v2 = *(_QWORD *)(a1 + 96);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 144LL))(*(_QWORD *)(a1 + 96), a2);
    return (unsigned int)sub_1802F9B40(a1, a2);
  }
  else
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 144LL))(*(_QWORD *)(a1 + 96), a2);
    *(_DWORD *)(a1 + 484) = a2;
  }
  return v3;
}
