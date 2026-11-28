/*
 * XREFs of sub_1805AD650 @ 0x1805AD650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805AD650(__int64 a1, int a2, char a3)
{
  bool v3; // r9
  unsigned int v4; // esi

  v3 = (*(_BYTE *)(a1 + 296) & 0x1F) != 0;
  v4 = 0;
  if ( a3 )
    *(_DWORD *)(a1 + 296) |= a2;
  else
    *(_DWORD *)(a1 + 296) &= ~a2;
  if ( v3 != ((*(_BYTE *)(a1 + 296) & 0x1F) != 0) )
  {
    LOBYTE(v4) = (*(_BYTE *)(a1 + 296) & 0x1F) == 0;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), v4);
  }
  return v4;
}
