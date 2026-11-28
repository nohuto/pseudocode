/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C0015564
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C014EBFC (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C015A794 (WPP_SF_sd_ea_1C015A794.c)
 */

_LIST_ENTRY **__fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        unsigned __int16 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *a9,
        _LIST_ENTRY **a10)
{
  volatile signed __int32 **v11; // rcx
  _LIST_ENTRY *v12; // rsi
  int v13; // r13d
  volatile signed __int32 *v16; // r10
  int v17; // r14d
  unsigned __int16 v18; // r15
  _LIST_ENTRY **result; // rax
  __int64 v20; // r14
  _LIST_ENTRY **v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int8 *v25; // rcx
  __int64 v26; // rax
  unsigned __int16 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  ULONG_PTR v30; // r14
  bool v31; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v33; // r8d
  PDEVICE_OBJECT v34; // rcx
  __int64 v35; // r14
  _DWORD *v36; // rcx
  __int64 v37; // rbx
  __int16 v38; // r13
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int16 v41; // r9
  __int64 v42; // rcx
  ULONG_PTR *p_Signature; // rbx
  size_t v44; // r8
  __int64 v45; // rcx
  unsigned __int16 v46; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp-38h] BYREF
  int v48; // [rsp+3Ch] [rbp-34h]
  __int64 v49; // [rsp+40h] [rbp-30h] BYREF
  __int64 v50; // [rsp+48h] [rbp-28h] BYREF
  _LIST_ENTRY *v51; // [rsp+50h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+58h] [rbp-18h] BYREF

  v11 = a8;
  v12 = a7;
  v13 = a2;
  v16 = *a8;
  if ( *a8 && (v16[125] & 2) != 0 )
  {
    *a8 = 0LL;
    v37 = *((_QWORD *)v16 + 9);
    v38 = *((_WORD *)v16 + 200);
    v48 = *((_DWORD *)v16 + 94);
    memset((void *)a9, 0, 0x278uLL);
    *((_DWORD *)a9 + 8) |= 2u;
    *((_DWORD *)a9 + 6) = a2;
    *((_WORD *)a9 + 20) = a1;
    *((_BYTE *)a9 + 618) = 1;
    v39 = *(__int64 **)(a3 + 16);
    v18 = a6;
    v40 = *v39;
    *((_WORD *)a9 + 21) = a4;
    v17 = (int)Buf1;
    *((_QWORD *)a9 + 61) = v40;
    *((_QWORD *)a9 + 2) = Buf1;
    *((_WORD *)a9 + 22) = a6;
    *((_QWORD *)a9 + 9) = v37;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(a9 + 8, 0x10u);
    *((_DWORD *)a9 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)a7, a1, (_DWORD)Buf1, a6, (__int64)&v49)
      && *(_BYTE *)(v49 + 73) )
    {
      _InterlockedOr(a9 + 62, 1u);
    }
    v41 = v38;
    v13 = a2;
    WfpAleInitializeEpochContext(a1, a2, (LOBYTE(a7[2].Flink) >> 4) & 1, v41, v48, (__int64)(a9 + 82));
    _InterlockedOr(a9 + 8, 0x1000u);
    v11 = a8;
    *a8 = a9;
  }
  else
  {
    v17 = (int)Buf1;
    v18 = a6;
  }
  if ( v13 != 6 )
    goto LABEL_6;
  if ( !a7 )
    goto LABEL_8;
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_6:
    if ( !*v11 )
    {
      memset((void *)a9, 0, 0x278uLL);
      *((_DWORD *)a9 + 8) |= 2u;
      *((_WORD *)a9 + 20) = a1;
      *((_DWORD *)a9 + 6) = v13;
      *((_BYTE *)a9 + 618) = 2;
      if ( ((__int64)a7[2].Flink & 0x10) != 0 )
        _InterlockedOr(a9 + 8, 0x10u);
      *((_DWORD *)a9 + 42) |= (__int64)a7[10].Blink & 0x1000814;
      if ( ((__int64)a7[15].Blink & 1) != 0
        && !WfpAleLookupPeerInformation((_DWORD)a7, a1, v17, v18, (__int64)&v50)
        && *(_BYTE *)(v50 + 73) )
      {
        _InterlockedOr(a9 + 62, 1u);
      }
      WfpAleInitializeEpochContext(a1, v13, (LOBYTE(a7[2].Flink) >> 4) & 1, 0, 0, (__int64)(a9 + 82));
      _InterlockedOr(a9 + 8, 0x1000u);
      v20 = 0LL;
      v46 = v18;
      v51 = a7;
      v21 = &v51;
      v22 = 8LL;
      do
      {
        v23 = *(unsigned __int8 *)v21;
        v21 = (_LIST_ENTRY **)((char *)v21 + 1);
        v20 = v23 + 37 * v20;
        --v22;
      }
      while ( v22 );
      v24 = 16LL;
      if ( a1 == 2 )
        v24 = 4LL;
      v25 = Buf1;
      do
      {
        v26 = *v25++;
        v20 = v26 + 37 * v20;
        --v24;
      }
      while ( v24 );
      v27 = &v46;
      v28 = 2LL;
      do
      {
        v29 = *(unsigned __int8 *)v27;
        v27 = (unsigned __int16 *)((char *)v27 + 1);
        v20 = v29 + 37 * v20;
        --v28;
      }
      while ( v28 );
      v30 = (v20 << gAleNumHashEntryBits) | 2;
      v31 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
      if ( !v31 && gWfpPerProContext )
      {
        v42 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v42 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v42 = 4;
      }
      NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v30, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Signature = &NextEntryHashTable[-4].Signature;
          if ( NextEntryHashTable[-2].Linkage.Flink == a7
            && *((_WORD *)p_Signature + 20) == a1
            && *((_WORD *)p_Signature + 28) == v18 )
          {
            v44 = 4LL;
            if ( a1 == 23 )
              v44 = 16LL;
            if ( !memcmp(Buf1, (const void *)p_Signature[6], v44) )
              break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
          if ( !NextEntryHashTable )
            goto LABEL_22;
        }
        v35 = 0LL;
        *((_QWORD *)a9 + 28) = p_Signature;
        if ( p_Signature[8] )
          _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        else
          v35 = WfpReportSysErrorAsNtStatus(v45, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
      else
      {
LABEL_22:
        v34 = WPP_GLOBAL_Control;
        v35 = -1073741275LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v33, (unsigned int)"WfpAlepLookupPeerInformation", 37);
            v34 = WPP_GLOBAL_Control;
          }
          if ( v34 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v34 + 41) >= 2u
            && (*((_DWORD *)v34 + 11) & 0x1000) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)v34 + 3),
              15,
              (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
              (unsigned int)"WfpAlepLookupPeerInformation",
              37);
          }
        }
      }
      if ( gWfpPerProContext )
      {
        v36 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v36 == 4 )
          *v36 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v35 )
        _InterlockedOr(a9 + 8, 0x10000u);
      v11 = a8;
      *a8 = a9;
    }
    if ( v13 != 6 )
      goto LABEL_7;
  }
  if ( a7 && ((__int64)a7[2].Flink & 0x10) != 0 )
LABEL_7:
    v12 = (_LIST_ENTRY *)*v11;
LABEL_8:
  result = a10;
  *a10 = v12;
  return result;
}
