/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C01958F8
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01E8010 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteReparsePointInternal(_QWORD *a1, __int64 a2, int a3, char a4, PVOID *a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  _DWORD *v11; // rax
  int v12; // r8d
  int v13; // ecx
  _WORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-48h] BYREF
  int *v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+34h] [rbp-34h]

  NtfsDeleteAttributeRecord((__int64)a1, a2, 7, a5);
  v9 = *(_QWORD *)(a2 + 88);
  v20 = *(_QWORD *)(a2 + 8);
  v18 = &v19;
  v19 = a3;
  v17 = 12;
  NtOfsDeleteRecords(a1, *(_QWORD *)(v9 + 152), v10, (__int64)&v17);
  v11 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v12 = ~(unsigned __int16)v11[11] & 0x400;
  v11[11] |= v12;
  v13 = *(_DWORD *)(a2 + 160);
  v11[1] |= 0x10u;
  v11[10] |= v12 & v13;
  v14 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v15 = *((_DWORD *)v14 + 1);
  if ( (v15 & 0x40) == 0 )
  {
    v16 = *(_DWORD *)(a2 + 164);
    *((_DWORD *)v14 + 1) = v15 | 0x40;
    *((_DWORD *)v14 + 22) = v16;
  }
  *(_DWORD *)(a2 + 160) &= ~0x400u;
  *(_DWORD *)(a2 + 164) = 0;
  if ( a4 )
    NtfsUpdateStandardInformation((__int64)a1, a2);
}
