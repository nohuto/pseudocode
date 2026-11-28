/*
 * XREFs of sub_1802CBF50 @ 0x1802CBF50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056D710 @ 0x18056D710 (sub_18056D710.c)
 */

__int64 __fastcall sub_1802CBF50(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  unsigned int v3; // edi
  unsigned int v5; // eax

  v2 = *(unsigned int **)(a1 + 72);
  v3 = 0;
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( v5 < *(_DWORD *)(a1 + 120) )
  {
    if ( (unsigned int)sub_18056D710(*(_QWORD *)(a1 + 72), 0x7FFFFFFFLL, a2) == -1 )
      return (unsigned int)-2147024882;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return v3;
}
