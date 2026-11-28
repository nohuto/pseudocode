/*
 * XREFs of sub_18046B950 @ 0x18046B950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 */

__int64 __fastcall sub_18046B950(__int64 a1)
{
  unsigned int v2; // edx
  __int64 v3; // rdi

  if ( !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 60)) )
  {
    v3 = *(_QWORD *)(a1 + 312);
    if ( v3 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    else
      return (unsigned int)-2147467259;
  }
  return v2;
}
