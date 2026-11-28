/*
 * XREFs of NtfsAddLink @ 0x1C00E19D8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsAddNameToParent @ 0x1C00E1584 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C011053C (NtfsAddDosOnlyName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

_BYTE *__fastcall NtfsAddLink(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  __int64 v13; // r9
  _BYTE *v15; // r11
  char v16; // r13
  _WORD *v17; // r10
  _WORD *v18; // r14
  __int64 v19; // rax
  char v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  char *v23; // r15
  __int128 v24; // xmm0
  char v25; // al
  __int64 v26; // rdx
  _BYTE *result; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  _WORD *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // [rsp+20h] [rbp-B9h]
  char v40; // [rsp+71h] [rbp-68h] BYREF
  char v41; // [rsp+72h] [rbp-67h]
  __int64 v42[2]; // [rsp+78h] [rbp-61h] BYREF
  _BYTE *v43; // [rsp+88h] [rbp-51h]
  __int64 v44; // [rsp+90h] [rbp-49h]
  __int64 v45; // [rsp+98h] [rbp-41h]
  __int64 v46; // [rsp+A0h] [rbp-39h]
  __int64 v47; // [rsp+A8h] [rbp-31h]
  __int64 v48; // [rsp+B0h] [rbp-29h]
  char v49; // [rsp+B8h] [rbp-21h] BYREF

  v13 = a7;
  v15 = a8;
  v16 = 0;
  v17 = a11;
  v18 = 0LL;
  v45 = a9;
  v48 = a10;
  v47 = a12;
  v40 = 1;
  v19 = *(_QWORD *)(a4 + 168);
  v41 = a3;
  v20 = a2;
  v21 = *(_QWORD *)(a5 + 288);
  v42[0] = a7;
  v43 = a8;
  v44 = (__int64)a11;
  if ( v21 != *(_QWORD *)(v19 + 288) )
  {
    v28 = *(_QWORD *)(a1 + 72);
    if ( v28 )
      v29 = *(_QWORD *)(v28 + 184);
    else
      v29 = 0LL;
    if ( *(_QWORD *)(a1 + 360)
      || !v29
      || *(_BYTE *)(a1 + 24) != 6
      || (v30 = *(_DWORD *)(v29 + 16), v30 != 10) && v30 != 65
      || *(_WORD *)(a5 + 174) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 208086LL);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 208086LL);
    }
    v31 = *(_DWORD *)(a5 + 8);
    if ( v31 != 5 && *(_DWORD *)(v21 + 88) != v31 )
    {
      v16 = 1;
      v33 = NtfsAddStructToRollbackList(a1, 1827, a5, 1);
      v20 = a2;
      v18 = v33;
      v13 = v42[0];
      v17 = (_WORD *)v44;
      v15 = v43;
    }
  }
  v22 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 208103LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 208103LL);
  }
  LODWORD(v42[0]) = 1572864;
  *v15 = 0;
  v23 = &v40;
  if ( v13 )
    v23 = (char *)v13;
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
  v24 = *(_OWORD *)(a5 + 112);
  v42[1] = (__int64)&v49;
  *(_OWORD *)(a6 + 8) = v24;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 144);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 160);
  *(_BYTE *)(a6 + 65) = 0;
  if ( *(int *)(*(_QWORD *)(a5 + 88) + 4LL) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0
    || !v20
    || (v25 = 1, *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0) )
  {
    v25 = 0;
  }
  NtfsAddNameToParent(a1, a4, a5, v25, v41, v23, a6, (__int64)v42, v15, v45, v17, (__int64 *)v47);
  if ( v16 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v34 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    if ( v34 != *(_QWORD *)(*(_QWORD *)(v34 + 16) + 6368LL) )
      TxfAddTxfDataAttribute(a1, *(_DWORD *)(v34 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*((_DWORD *)v18 + 1) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 60LL), 1u);
      v35 = *(_QWORD *)(a5 + 288);
      *((_DWORD *)v18 + 1) |= 0x100u;
      *((_QWORD *)v18 + 10) = v35;
    }
    v36 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    if ( *(_QWORD *)(a5 + 288) != v36 )
    {
      if ( v36 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v36 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL) + 36LL), 1u);
      }
      v37 = *(_QWORD *)(a5 + 288);
      if ( v37 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v37 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 288));
      }
      *(_QWORD *)(a5 + 288) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, v38, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v26 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v26 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v26, v38, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = v43;
  if ( *v43 == 1 )
  {
    LOWORD(v45) = 2 * *(unsigned __int8 *)(a6 + 64);
    v46 = a6 + 66;
    LOBYTE(v38) = *v23;
    return (_BYTE *)NtfsAddDosOnlyName(
                      a1,
                      a4,
                      a5,
                      v38,
                      v44 & -(__int64)(v44 != 0),
                      (unsigned __int64)v42 & -(__int64)(LOWORD(v42[0]) != 0),
                      v48);
  }
  return result;
}
