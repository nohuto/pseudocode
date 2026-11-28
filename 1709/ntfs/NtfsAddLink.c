/*
 * XREFs of NtfsAddLink @ 0x1C00EF1CC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAddDosOnlyName @ 0x1C013F83C (NtfsAddDosOnlyName.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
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
  _BYTE *v15; // r11
  char v16; // r13
  __int64 v17; // r10
  _WORD *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char *v22; // r15
  __int128 v23; // xmm0
  int v24; // r9d
  __int64 v25; // rdx
  __int64 result; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-B9h]
  char v37; // [rsp+71h] [rbp-68h] BYREF
  char v38; // [rsp+72h] [rbp-67h]
  _QWORD v39[2]; // [rsp+78h] [rbp-61h] BYREF
  _BYTE *v40; // [rsp+88h] [rbp-51h]
  __int64 v41; // [rsp+90h] [rbp-49h]
  __int64 v42; // [rsp+98h] [rbp-41h]
  __int64 v43; // [rsp+A0h] [rbp-39h]
  __int64 v44; // [rsp+A8h] [rbp-31h]
  __int64 v45; // [rsp+B0h] [rbp-29h]
  char v46; // [rsp+B8h] [rbp-21h] BYREF

  v13 = a7;
  v15 = a8;
  v16 = 0;
  v17 = a11;
  v18 = 0LL;
  v42 = a9;
  v45 = a10;
  v44 = a12;
  v37 = 1;
  v19 = *(_QWORD *)(a4 + 168);
  v38 = a3;
  v20 = *(_QWORD *)(a5 + 288);
  v39[0] = a7;
  v40 = a8;
  v41 = a11;
  if ( v20 != *(_QWORD *)(v19 + 288) )
  {
    v27 = *(_QWORD *)(a1 + 72);
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 184);
    else
      v28 = 0LL;
    if ( *(_QWORD *)(a1 + 360)
      || !v28
      || *(_BYTE *)(a1 + 24) != 6
      || (v29 = *(_DWORD *)(v28 + 16), v29 != 10) && v29 != 65
      || *(_WORD *)(a5 + 174) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 208155LL);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 208155LL);
    }
    v30 = *(_DWORD *)(a5 + 8);
    if ( v30 != 5 && *(_DWORD *)(v20 + 88) != v30 )
    {
      v16 = 1;
      v18 = NtfsAddStructToRollbackList(a1, 1827, a5, 1);
      v13 = v39[0];
      v17 = v41;
      v15 = v40;
    }
  }
  v21 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 208172LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 208172LL);
  }
  LODWORD(v39[0]) = 1572864;
  *v15 = 0;
  v22 = &v37;
  if ( v13 )
    v22 = (char *)v13;
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
  v23 = *(_OWORD *)(a5 + 112);
  v39[1] = &v46;
  *(_OWORD *)(a6 + 8) = v23;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 144);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 160);
  *(_BYTE *)(a6 + 65) = 0;
  NtfsAddNameToParent(a1, a4, v38, (__int64)v22, a6, (__int64)v39, (__int64)v15, v42, v17, v44);
  if ( v16 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v32 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    if ( v32 != *(_QWORD *)(*(_QWORD *)(v32 + 16) + 6304LL) )
      TxfAddTxfDataAttribute(a1, v32, a5, 0, *(_DWORD *)(v32 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*((_DWORD *)v18 + 1) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 60LL), 1u);
      v33 = *(_QWORD *)(a5 + 288);
      *((_DWORD *)v18 + 1) |= 0x100u;
      *((_QWORD *)v18 + 10) = v33;
    }
    v34 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    if ( *(_QWORD *)(a5 + 288) != v34 )
    {
      if ( v34 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v34 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL) + 36LL), 1u);
      }
      v35 = *(_QWORD *)(a5 + 288);
      if ( v35 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 288));
      }
      *(_QWORD *)(a5 + 288) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, 0, v24, v36, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v25 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v25 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v25, 0, v24, v36, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v40;
  if ( *v40 == 1 )
  {
    LOWORD(v42) = 2 * *(unsigned __int8 *)(a6 + 64);
    v43 = a6 + 66;
    return NtfsAddDosOnlyName(
             a1,
             a4,
             *v22,
             v41 & -(__int64)(v41 != 0),
             (unsigned __int64)v39 & -(__int64)(LOWORD(v39[0]) != 0),
             v45);
  }
  return result;
}
