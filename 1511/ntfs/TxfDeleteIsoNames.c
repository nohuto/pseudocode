/*
 * XREFs of TxfDeleteIsoNames @ 0x1C01D09C8
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfDeleteIsoNames(__int64 a1, void *a2, int a3)
{
  _RTL_AVL_TABLE *v3; // rsi
  _WORD *v5; // rax
  _BYTE *v6; // rbx
  _BYTE *v7; // rdx
  __int16 v8; // cx
  __int16 v9; // dx

  v3 = (_RTL_AVL_TABLE *)(a1 + 120);
  v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 120), a2);
  v6 = v5;
  if ( v5 )
  {
    LOWORD(v5) = *v5;
    v7 = (unsigned __int16)(((unsigned __int8)v5 & 3) - 1) <= 1u ? (_BYTE *)*((_QWORD *)v6 + 1) : 0LL;
    if ( !v6[3] && (!v7 || !v7[3]) )
    {
      if ( a3 )
      {
        if ( ((unsigned __int16)v5 & 0x100) == 0 )
          *((_QWORD *)v7 + 1) = 0LL;
        --v7[32];
      }
      if ( v7 )
      {
        v8 = *(_WORD *)v7;
        if ( (*(_WORD *)v7 & 0x8000) != 0 )
        {
          if ( !a3 || (LOBYTE(v5) = v8 & 3, (v8 & 3) == 1) )
          {
            if ( (v8 & 3) == 1 || !v7[32] )
              LOBYTE(v5) = RtlDeleteElementGenericTableAvl(v3, v7);
          }
        }
      }
      v9 = *(_WORD *)v6;
      if ( (*(_WORD *)v6 & 0x8000) != 0 )
      {
        if ( !a3 || (LOBYTE(v5) = v9 & 3, (v9 & 3) == 1) )
        {
          if ( (v9 & 3) == 1 || !v6[32] )
            LOBYTE(v5) = RtlDeleteElementGenericTableAvl(v3, v6);
        }
      }
    }
  }
  return (char)v5;
}
