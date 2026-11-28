/*
 * XREFs of NtfsAddLink @ 0x1C00BAF64
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsAddDosOnlyName @ 0x1C0101B44 (NtfsAddDosOnlyName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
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
        __int64 a11,
        __int64 a12)
{
  _BYTE *v13; // r9
  __int64 v15; // r11
  char v16; // r10
  char v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  char *v23; // r12
  __int128 v24; // xmm0
  char v25; // al
  __int64 v26; // rdx
  _BYTE *result; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-B9h]
  char v38; // [rsp+71h] [rbp-68h] BYREF
  char v39; // [rsp+72h] [rbp-67h]
  __int64 v40[2]; // [rsp+78h] [rbp-61h] BYREF
  __int64 v41; // [rsp+88h] [rbp-51h]
  _BYTE *v42; // [rsp+90h] [rbp-49h]
  __int64 v43; // [rsp+98h] [rbp-41h]
  __int64 v44; // [rsp+A0h] [rbp-39h]
  __int64 v45; // [rsp+A8h] [rbp-31h]
  __int64 v46; // [rsp+B0h] [rbp-29h]
  char v47; // [rsp+B8h] [rbp-21h] BYREF

  v13 = a8;
  v15 = a9;
  v16 = a3;
  v17 = 0;
  v18 = *(_QWORD *)(a5 + 280);
  v19 = 0LL;
  v45 = a10;
  v41 = a11;
  v43 = a12;
  v38 = 1;
  v20 = *(_QWORD *)(a4 + 168);
  v21 = a7;
  v39 = a2;
  v46 = a7;
  v42 = a8;
  v40[0] = a9;
  if ( v18 != *(_QWORD *)(v20 + 280) )
  {
    v28 = *(_QWORD *)(a1 + 72);
    if ( v28 )
      v29 = *(_QWORD *)(v28 + 184);
    else
      v29 = 0LL;
    if ( *(_QWORD *)(a1 + 360)
      || !v29
      || *(_BYTE *)(a1 + 24) != 6
      || *(_DWORD *)(v29 + 16) != 10
      || *(_WORD *)(a5 + 174) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103368, 207911);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 207911LL);
    }
    v30 = *(_DWORD *)(a5 + 8);
    if ( v30 != 5 && *(_DWORD *)(v18 + 88) != v30 )
    {
      v17 = 1;
      v31 = NtfsAddStructToRollbackList(a1, 1827LL, a5, 1LL);
      a2 = v39;
      v19 = v31;
      v21 = v46;
      v13 = v42;
      v16 = a3;
      v15 = v40[0];
    }
  }
  v22 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103423, 207928);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 207928LL);
  }
  LODWORD(v40[0]) = 1572864;
  v23 = &v38;
  if ( v21 )
    v23 = (char *)v21;
  *v13 = 0;
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
  v24 = *(_OWORD *)(a5 + 112);
  v40[1] = (__int64)&v47;
  *(_OWORD *)(a6 + 8) = v24;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 144);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 160);
  *(_BYTE *)(a6 + 65) = 0;
  if ( *(int *)(*(_QWORD *)(a5 + 88) + 4LL) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0
    || !a2
    || (v25 = 1, *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0) )
  {
    v25 = 0;
  }
  NtfsAddNameToParent(a1, a4, a5, v25, v16, v23, a6, (__int64)v40, v13, v15, (_WORD *)v41, (_QWORD *)v43);
  if ( v17 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v32 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    if ( v32 != *(_QWORD *)(*(_QWORD *)(v32 + 16) + 6312LL) )
      TxfAddTxfDataAttribute(a1, *(_DWORD *)(v32 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*(_DWORD *)(v19 + 4) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 60LL), 1u);
      v33 = *(_QWORD *)(a5 + 280);
      *(_DWORD *)(v19 + 4) |= 0x100u;
      *(_QWORD *)(v19 + 80) = v33;
    }
    v34 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    if ( *(_QWORD *)(a5 + 280) != v34 )
    {
      if ( v34 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v34 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL) + 36LL), 1u);
      }
      v35 = *(_QWORD *)(a5 + 280);
      if ( v35 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 280));
      }
      *(_QWORD *)(a5 + 280) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, v36, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v26 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v26 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v26, v36, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = v42;
  if ( *v42 == 1 )
  {
    LOWORD(v43) = 2 * *(unsigned __int8 *)(a6 + 64);
    v44 = a6 + 66;
    return (_BYTE *)NtfsAddDosOnlyName(a1, *v23, v41, (unsigned __int64)v40 & -(__int64)(LOWORD(v40[0]) != 0), v45);
  }
  return result;
}
