/*
 * XREFs of sub_1802C6E70 @ 0x1802C6E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C6E70(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdi

  v2 = 0;
  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(unsigned int *)(a1 + 64);
  if ( (unsigned int)v4 >= *(_DWORD *)(v3 + 12) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return (unsigned int)-2147483637;
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 8 * v4 + 16);
    *a2 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return v2;
}
