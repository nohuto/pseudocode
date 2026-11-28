/*
 * XREFs of IppInitializeNeighborSet @ 0x1C0085398
 * Callers:
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 * Callees:
 *     TtCreateTable @ 0x1C0085CD0 (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeNeighborSet(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 a4)
{
  __int64 Table; // rax
  __int64 result; // rax

  Table = TtCreateTable(a3, a4, 0LL);
  *(_QWORD *)(a1 + 16) = Table;
  if ( !Table )
    return 3221225626LL;
  *(_DWORD *)(a1 + 4) = 0;
  result = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return result;
}
