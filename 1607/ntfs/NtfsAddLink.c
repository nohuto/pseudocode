/*
 * XREFs of NtfsAddLink @ 0x1C00DFBBC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C010CFA8 (NtfsAddDosOnlyName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // r9
  char v14; // r11
  _BYTE *v15; // r10
  char v17; // r13
  _WORD *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char *v22; // r12
  __int128 v23; // xmm0
  __int64 v24; // rdx
  __int64 result; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-B9h]
  char v36; // [rsp+72h] [rbp-67h] BYREF
  __int64 v37[2]; // [rsp+78h] [rbp-61h] BYREF
  _BYTE *v38; // [rsp+88h] [rbp-51h]
  __int64 v39; // [rsp+90h] [rbp-49h]
  __int64 v40; // [rsp+98h] [rbp-41h]
  __int64 v41; // [rsp+A0h] [rbp-39h]
  __int64 v42; // [rsp+A8h] [rbp-31h]
  __int64 v43; // [rsp+B0h] [rbp-29h]
  char v44; // [rsp+B8h] [rbp-21h] BYREF

  v13 = a7;
  v14 = a3;
  v15 = a8;
  v17 = 0;
  v40 = a9;
  v18 = 0LL;
  v43 = a10;
  v39 = a11;
  v42 = a12;
  v36 = 1;
  v19 = *(_QWORD *)(a4 + 168);
  v20 = *(_QWORD *)(a5 + 280);
  v37[0] = a7;
  v38 = a8;
  if ( v20 != *(_QWORD *)(v19 + 280) )
  {
    v26 = *(_QWORD *)(a1 + 72);
    if ( v26 )
      v27 = *(_QWORD *)(v26 + 184);
    else
      v27 = 0LL;
    if ( *(_QWORD *)(a1 + 360)
      || !v27
      || *(_BYTE *)(a1 + 24) != 6
      || (v28 = *(_DWORD *)(v27 + 16), v28 != 10) && v28 != 65
      || *(_WORD *)(a5 + 174) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 208100LL);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 208100LL);
    }
    v29 = *(_DWORD *)(a5 + 8);
    if ( v29 != 5 && *(_DWORD *)(v20 + 88) != v29 )
    {
      v17 = 1;
      v18 = NtfsAddStructToRollbackList(a1, 1827, a5, 1);
      v13 = v37[0];
      v15 = v38;
      v14 = a3;
    }
  }
  v21 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 208117LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 208117LL);
  }
  LODWORD(v37[0]) = 1572864;
  *v15 = 0;
  v22 = &v36;
  if ( v13 )
    v22 = (char *)v13;
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
  v23 = *(_OWORD *)(a5 + 112);
  v37[1] = (__int64)&v44;
  *(_OWORD *)(a6 + 8) = v23;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 144);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 160);
  *(_BYTE *)(a6 + 65) = 0;
  NtfsAddNameToParent(a1, v14, (__int64)v22, a6, (__int64)v37, (__int64)v15, v40, v39, v42);
  if ( v17 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v30 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    if ( v30 != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 6320LL) )
      TxfAddTxfDataAttribute(a1, *(_DWORD *)(v30 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*((_DWORD *)v18 + 1) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 60LL), 1u);
      v31 = *(_QWORD *)(a5 + 280);
      *((_DWORD *)v18 + 1) |= 0x100u;
      *((_QWORD *)v18 + 10) = v31;
    }
    v32 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    if ( *(_QWORD *)(a5 + 280) != v32 )
    {
      if ( v32 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v32 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL) + 36LL), 1u);
      }
      v33 = *(_QWORD *)(a5 + 280);
      if ( v33 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v33 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 280));
      }
      *(_QWORD *)(a5 + 280) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, v34, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v24 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v24 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v24, v34, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v38;
  if ( *v38 == 1 )
  {
    LOWORD(v40) = 2 * *(unsigned __int8 *)(a6 + 64);
    v41 = a6 + 66;
    LOBYTE(v34) = *v22;
    return NtfsAddDosOnlyName(a1, a4, a5, v34, v39, (unsigned __int64)v37 & -(__int64)(LOWORD(v37[0]) != 0), v43);
  }
  return result;
}
