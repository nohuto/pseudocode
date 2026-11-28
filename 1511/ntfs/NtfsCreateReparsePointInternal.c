/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C0180758
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01CA9E4 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C01DC378 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 */

void __fastcall NtfsCreateReparsePointInternal(_DWORD *a1, __int64 a2, char *a3, int a4, int a5, char a6, __int64 *a7)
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
  NtOfsAddRecords(a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v20);
  LODWORD(v19) = a4;
  NtfsCreateAttributeWithValue((__int64)a1, a2, 192, 0LL, a3, v19, 0, 0LL, 1, a7);
  v13 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v14 = ~v13[11] & 0x400;
  v13[11] |= v14;
  v15 = *(_DWORD *)(a2 + 160);
  v13[1] |= 0x10u;
  v13[10] |= v14 & v15;
  v16 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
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
    NtfsUpdateStandardInformation((__int64)a1, a2);
}
