/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C003F580
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C0158DCC (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0164984 (WPP_SF_sd_ea_1C0164984.c)
 */

_LIST_ENTRY **__fastcall WfpUpdateConnectionContext(
        void *Buf1,
        int a2,
        __int64 a3,
        struct _LOCK_STATE_EX *LockState,
        unsigned __int8 *Buf1a,
        __int64 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **LockStatea,
        void *a9,
        _LIST_ENTRY **a10)
{
  volatile signed __int32 **v10; // rdi
  volatile signed __int32 *v12; // rbp
  unsigned __int16 v13; // r12
  __int16 v14; // r15
  volatile signed __int32 *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int8 *v19; // rcx
  __int64 v20; // rdx
  ULONG_PTR v21; // rbx
  bool v22; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v24; // r8d
  __int64 v25; // rbx
  _DWORD *v26; // rcx
  _LIST_ENTRY **result; // rax
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // rcx
  ULONG_PTR *p_Signature; // r15
  size_t v32; // r8
  __int64 v33; // rcx
  int v34; // [rsp+30h] [rbp-58h]
  __int64 v35; // [rsp+38h] [rbp-50h] BYREF
  __int64 v36; // [rsp+40h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-40h] BYREF
  __int16 v38; // [rsp+98h] [rbp+10h]

  v10 = LockStatea;
  v12 = (volatile signed __int32 *)a9;
  v13 = (unsigned __int16)Buf1;
  v14 = (__int16)LockState;
  v16 = *LockStatea;
  if ( *LockStatea && (v16[125] & 2) != 0 )
  {
    v28 = *((_QWORD *)v16 + 9);
    v38 = *((_WORD *)v16 + 200);
    v29 = *((_DWORD *)v16 + 94);
    *LockStatea = 0LL;
    v34 = v29;
    memset((void *)v12, 0, 0x278uLL);
    *((_DWORD *)v12 + 8) |= 2u;
    *((_WORD *)v12 + 20) = v13;
    *((_DWORD *)v12 + 6) = a2;
    *((_BYTE *)v12 + 618) = 1;
    *((_QWORD *)v12 + 61) = **(_QWORD **)(a3 + 16);
    *((_WORD *)v12 + 22) = a6;
    *((_WORD *)v12 + 21) = v14;
    *((_QWORD *)v12 + 2) = Buf1a;
    *((_QWORD *)v12 + 9) = v28;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(v12 + 8, 0x10u);
    *((_DWORD *)v12 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)a7, v13, (_DWORD)Buf1a, (unsigned __int16)a6, (__int64)&v35)
      && *(_BYTE *)(v35 + 73) )
    {
      _InterlockedOr(v12 + 62, 1u);
    }
    WfpAleInitializeEpochContext(v13, a2, (LODWORD(a7[2].Flink) >> 4) & 1, v38, v34, (__int64)(v12 + 82));
    _InterlockedOr(v12 + 8, 0x1000u);
    *v10 = v12;
  }
  if ( a2 != 6 )
    goto LABEL_59;
  if ( !a7 )
    goto LABEL_36;
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_59:
    if ( !*v10 )
    {
      memset((void *)v12, 0, 0x278uLL);
      *((_DWORD *)v12 + 8) |= 2u;
      *((_WORD *)v12 + 20) = v13;
      *((_DWORD *)v12 + 6) = a2;
      *((_BYTE *)v12 + 618) = 2;
      if ( ((__int64)a7[2].Flink & 0x10) != 0 )
        _InterlockedOr(v12 + 8, 0x10u);
      *((_DWORD *)v12 + 42) |= (__int64)a7[10].Blink & 0x1000814;
      if ( ((__int64)a7[15].Blink & 1) != 0
        && !WfpAleLookupPeerInformation((_DWORD)a7, v13, (_DWORD)Buf1a, (unsigned __int16)a6, (__int64)&v36)
        && *(_BYTE *)(v36 + 73) )
      {
        _InterlockedOr(v12 + 62, 1u);
      }
      WfpAleInitializeEpochContext(v13, a2, (LODWORD(a7[2].Flink) >> 4) & 1, 0, 0, (__int64)(v12 + 82));
      _InterlockedOr(v12 + 8, 0x1000u);
      v17 = 4LL;
      v18 = HIBYTE(a7)
          + 37
          * (BYTE6(a7)
           + 37
           * (BYTE5(a7)
            + 37 * (BYTE4(a7) + 37 * (BYTE3(a7) + 37 * (BYTE2(a7) + 37 * (BYTE1(a7) + 37LL * (unsigned __int8)a7))))));
      v19 = Buf1a;
      if ( v13 != 2 )
        v17 = 16LL;
      do
      {
        v20 = *v19++;
        v18 = v20 + 37 * v18;
        --v17;
      }
      while ( v17 );
      v21 = ((BYTE1(a6) + 37 * ((unsigned __int8)a6 + 37 * v18)) << gAleNumHashEntryBits) | 2;
      v22 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(gAleHashtableLock, (PLOCK_STATE_EX)&LockStatea, 0);
      if ( !v22 && gWfpPerProContext )
      {
        v30 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v30 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v30 = 4;
      }
      NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v21, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Signature = &NextEntryHashTable[-4].Signature;
          if ( NextEntryHashTable[-2].Linkage.Flink == a7
            && *((_WORD *)p_Signature + 20) == v13
            && *((_WORD *)p_Signature + 28) == (_WORD)a6 )
          {
            v32 = 16LL;
            if ( v13 != 23 )
              v32 = 4LL;
            if ( !memcmp(Buf1a, (const void *)p_Signature[6], v32) )
              break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
          if ( !NextEntryHashTable )
            goto LABEL_12;
        }
        *((_QWORD *)v12 + 28) = p_Signature;
        v25 = 0LL;
        if ( p_Signature[8] )
          _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        else
          v25 = WfpReportSysErrorAsNtStatus(v33, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
      else
      {
LABEL_12:
        v25 = -1073741275LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v24, (unsigned int)"WfpAlepLookupPeerInformation", 37);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
      if ( gWfpPerProContext )
      {
        v26 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v26 == 4 )
          *v26 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&LockStatea);
      if ( !v25 )
        _InterlockedOr(v12 + 8, 0x10000u);
      *v10 = v12;
    }
    if ( a2 != 6 )
      goto LABEL_23;
  }
  if ( a7 && ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_23:
    result = a10;
    *a10 = (_LIST_ENTRY *)*v10;
    return result;
  }
LABEL_36:
  result = a10;
  *a10 = a7;
  return result;
}
