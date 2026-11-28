/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C019578C
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01E8010 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C01FC3F8 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 */

void __fastcall NtfsCreateReparsePointInternal(__int64 a1, __int64 a2, char *a3, int a4, int a5, char a6, PVOID *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  _DWORD *v13; // rax
  int v14; // r8d
  int v15; // ecx
  _WORD *v16; // rax
  int v17; // edx
  int v18; // r8d
  size_t v19; // [rsp+28h] [rbp-A0h]
  int v20; // [rsp+50h] [rbp-78h] BYREF
  int *v21; // [rsp+58h] [rbp-70h]
  int v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  int v24; // [rsp+70h] [rbp-58h] BYREF
  __int64 v25; // [rsp+74h] [rbp-54h]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 88);
  v25 = v7;
  v24 = a5;
  v21 = &v24;
  v20 = 12;
  v22 = 0;
  v23 = 0LL;
  NtOfsAddRecords(a1, *(_QWORD *)(v9 + 152), (__int64)a3, (int)&v20);
  LODWORD(v19) = a4;
  NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, v19, 0, 0LL, 1, a7);
  v13 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v14 = ~v13[11] & 0x400;
  v13[11] |= v14;
  v15 = *(_DWORD *)(a2 + 160);
  v13[1] |= 0x10u;
  v13[10] |= v14 & v15;
  v16 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v17 = *((_DWORD *)v16 + 1);
  if ( (v17 & 0x40) == 0 )
  {
    v18 = *(_DWORD *)(a2 + 164);
    *((_DWORD *)v16 + 1) = v17 | 0x40;
    *((_DWORD *)v16 + 22) = v18;
  }
  *(_DWORD *)(a2 + 160) |= 0x400u;
  *(_DWORD *)(a2 + 164) = a5;
  if ( a6 )
    NtfsUpdateStandardInformation(a1, a2);
}
