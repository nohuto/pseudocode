/*
 * XREFs of bi_windup @ 0x18003B94C
 * Callers:
 *     _tr_flush_block @ 0x18003B1B8 (_tr_flush_block.c)
 *     copy_block @ 0x180109764 (copy_block.c)
 * Callees:
 *     <none>
 */

char __fastcall bi_windup(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5900);
  if ( v1 > 8 )
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    LOBYTE(v1) = *(_BYTE *)(a1 + 5897);
    goto LABEL_4;
  }
  if ( v1 > 0 )
  {
    LOBYTE(v1) = *(_BYTE *)(a1 + 5896);
LABEL_4:
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
  }
  *(_WORD *)(a1 + 5896) = 0;
  *(_DWORD *)(a1 + 5900) = 0;
  return v1;
}
