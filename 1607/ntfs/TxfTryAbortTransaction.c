/*
 * XREFs of TxfTryAbortTransaction @ 0x1C0047D0C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C004CBEC (TxfAdvanceBaseLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C014100C (TxfProcessDeferredAbortQueue.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C00489E4 (WPP_SF_sq_guid_q_guid_.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, __int64 *a3, char a4, bool a5)
{
  void *v5; // r13
  char v6; // r12
  unsigned __int32 v7; // r15d
  __int64 *v9; // rbx
  __int64 *i; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 *v17; // rcx
  struct _KMUTANT *v18; // rcx
  __int64 *v19; // rcx
  __int64 *v20; // rdx
  __int64 **v21; // rax
  _QWORD *v22; // rax
  bool v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  struct _KMUTANT *v27; // rcx
  void *v28; // rcx
  __int64 *v29; // rcx
  _QWORD *v30; // rax
  bool v31; // zf
  __int64 v32; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v33; // [rsp+48h] [rbp-8h]
  __int64 *v34; // [rsp+A0h] [rbp+50h] BYREF
  char v35; // [rsp+A8h] [rbp+58h]

  v34 = a3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v35 = 0;
  v9 = a3;
  if ( a3 )
  {
    if ( a4 )
      goto LABEL_6;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a3[3] + 80), 1u);
  }
  if ( !a4 )
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
LABEL_6:
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || !v9 && *(_QWORD *)(a2 + 192) == a2 + 192 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v9 )
    {
      if ( !a4 )
        ExReleaseResourceLite((PERESOURCE)(v9[3] + 80));
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v9 )
  {
    for ( i = *(__int64 **)(a2 + 192); (*((_DWORD *)i + 5) & 2) != 0; i = (__int64 *)*i )
      ;
    v9 = i - 52;
    v34 = v9;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9[3] + 80)) )
  {
    v33 = &v32;
    v32 = (__int64)&v32;
    v14 = v9 + 52;
    v15 = v9[52];
    v16 = (_QWORD *)v9[53];
    if ( *(__int64 **)(v15 + 8) != v9 + 52 || (_QWORD *)*v16 != v14 )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v17 = v33;
    if ( (__int64 *)*v33 != &v32 )
      __fastfail(3u);
    v9[53] = (__int64)v33;
    *v14 = &v32;
    v6 = 1;
    *v17 = (__int64)v14;
    v33 = v9 + 52;
    v9[55] = (__int64)&v32;
    v18 = *(struct _KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v18, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v9[3] + 80), 1u);
  }
  if ( (v9[2] & 0x2000) == 0 && (*((_DWORD *)v9 + 109) & 1) == 0 )
  {
    v5 = (void *)v9[30];
    v35 = 1;
    ObfReferenceObject(v5);
  }
  if ( !v6 )
  {
    if ( (v9[2] & 0x80000) != 0 )
    {
      v19 = v9 + 52;
      if ( (__int64 *)*v19 != v19 && v9[55] == a2 + 192 )
      {
        v33 = &v32;
        v32 = (__int64)&v32;
        v20 = (__int64 *)*v19;
        v21 = (__int64 **)v9[53];
        if ( *(__int64 **)(*v19 + 8) != v19 || *v21 != v19 )
          __fastfail(3u);
        *v21 = v20;
        v20[1] = (__int64)v21;
        v22 = v33;
        if ( (__int64 *)*v33 != &v32 )
          __fastfail(3u);
        v9[53] = (__int64)v33;
        *v19 = (__int64)&v32;
        v6 = 1;
        *v22 = v19;
        v33 = v9 + 52;
        v9[55] = (__int64)&v32;
        --*(_DWORD *)(a2 + 208);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( !v6 )
      ++*((_DWORD *)v9 + 1);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12,
      (unsigned int)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
      (unsigned int)"TxfTryAbortTransaction",
      a2,
      a2 + 672,
      (char)v9,
      (__int64)(v9 + 32));
  }
  ExReleaseResourceLite((PERESOURCE)(v9[3] + 80));
  if ( a1 )
  {
    v23 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
  }
  else
  {
    v23 = a5;
  }
  if ( v35 )
  {
    v7 = TmRollbackEnlistment((PKENLISTMENT)v5, 0LL);
    ObfDereferenceObject(v5);
  }
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( (v9[2] & 0x2000) != 0 || v7 == -1072103405 )
  {
    if ( (v9[2] & 0x2000) != 0 )
      v7 = 0;
  }
  else
  {
    v7 = TxfTransMgrAbort(a1, v9);
  }
  if ( a1 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
  }
  if ( v6 )
  {
    if ( v7 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9[3] + 80), 1u);
      KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
      v24 = v9 + 52;
      *((_DWORD *)v9 + 109) = *((_DWORD *)v9 + 109) & 3 ^ ((*((_DWORD *)v9 + 109) & 0xFFFFFFFC) + 4);
      v25 = a2 + 192;
      v26 = *(_QWORD **)(a2 + 200);
      if ( *v26 != a2 + 192 )
        __fastfail(3u);
      v9[53] = (__int64)v26;
      *v24 = v25;
      *v26 = v24;
      *(_QWORD *)(a2 + 200) = v24;
      v9[55] = v25;
      v27 = *(struct _KMUTANT **)(a2 + 216);
      ++*(_DWORD *)(a2 + 208);
      KeReleaseMutex(v27, 0);
      ExReleaseResourceLite((PERESOURCE)(v9[3] + 80));
      goto LABEL_70;
    }
    v28 = (void *)_InterlockedExchange64(v9 + 31, 0LL);
    if ( v28 )
      ZwClose(v28);
    v29 = v34;
    v30 = v34 + 52;
    v34[53] = (__int64)(v34 + 52);
    *v30 = v30;
    v29[55] = 0LL;
  }
  TxfDereferenceTransaction(&v34, 0LL);
LABEL_70:
  if ( a1 && !v23 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v31 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v31 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v7;
}
