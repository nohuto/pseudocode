/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C01184B0
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01F90B4 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C020B0F8 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 */

void __fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        int a5,
        char a6,
        unsigned int **a7)
{
  _DWORD *v11; // rax
  int v12; // r8d
  int v13; // ecx
  _WORD *v14; // rax
  int v15; // edx
  int v16; // r8d

  NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL));
  NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  v11 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v12 = ~v11[11] & 0x400;
  v11[11] |= v12;
  v13 = *(_DWORD *)(a2 + 160);
  v11[1] |= 0x10u;
  v11[10] |= v12 & v13;
  v14 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v15 = *((_DWORD *)v14 + 1);
  if ( (v15 & 0x40) == 0 )
  {
    v16 = *(_DWORD *)(a2 + 164);
    *((_DWORD *)v14 + 1) = v15 | 0x40;
    *((_DWORD *)v14 + 22) = v16;
  }
  *(_DWORD *)(a2 + 160) |= 0x400u;
  *(_DWORD *)(a2 + 164) = a5;
  if ( a6 )
    NtfsUpdateStandardInformation(a1, a2);
}
