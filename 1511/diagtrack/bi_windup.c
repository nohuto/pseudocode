/*
 * XREFs of bi_windup @ 0x180019DDC
 * Callers:
 *     _tr_flush_block @ 0x1800197E4 (_tr_flush_block.c)
 *     copy_block @ 0x1800FFB5C (copy_block.c)
 * Callees:
 *     <none>
 */

char __fastcall bi_windup(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5900);
  if ( v1 <= 8 )
  {
    if ( v1 <= 0 )
      goto LABEL_4;
    LOBYTE(v1) = *(_BYTE *)(a1 + 5896);
  }
  else
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    LOBYTE(v1) = *(_BYTE *)(a1 + 5897);
  }
  *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
LABEL_4:
  *(_WORD *)(a1 + 5896) = 0;
  *(_DWORD *)(a1 + 5900) = 0;
  return v1;
}
