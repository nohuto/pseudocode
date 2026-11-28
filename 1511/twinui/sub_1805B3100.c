/*
 * XREFs of sub_1805B3100 @ 0x1805B3100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1805B3100(__int64 a1)
{
  char v1; // si
  _DWORD *v2; // rax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 468) )
  {
    v2 = *(_DWORD **)(a1 + 184);
    if ( v2 )
    {
      if ( *v2 && *(_DWORD *)(a1 + 256) == 2 )
        return (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72)) != 0;
    }
  }
  return v1;
}
