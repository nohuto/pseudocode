/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C001B41C
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00012DC (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0005388 (WfpAleCopyPeerTargetName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpDetermineShortnameExpansion @ 0x1C007B234 (WfpDetermineShortnameExpansion.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleCreatePeerInformation @ 0x1C013E284 (WfpAleCreatePeerInformation.c)
 *     WfpAleIsSystemSid @ 0x1C013E4A0 (WfpAleIsSystemSid.c)
 *     WfpIsShortnameExpansionValid @ 0x1C013EEC8 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C014D8C0 (WPP_SF_sd_ea_1C014D8C0.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        _SLIST_ENTRY **a5)
{
  __int64 v5; // r13
  __int16 v7; // di
  _SLIST_ENTRY *v8; // rsi
  __int64 v9; // r9
  __int16 v10; // r15
  __int64 v11; // rax
  __int64 IsShortnameExpansionValid; // rbx
  unsigned __int16 v13; // di
  int v14; // ecx
  __int64 v16; // rdi
  __int64 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int8 *v21; // rcx
  __int64 v22; // rax
  unsigned __int8 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  ULONG_PTR v26; // rdi
  bool v27; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v29; // r8d
  TraceLoggingHProvider v30; // rcx
  _DWORD **v31; // rax
  __int64 v32; // rcx
  ULONG_PTR *p_Signature; // rdi
  size_t v34; // r8
  __int64 v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rcx
  int NextFilter; // edi
  __int64 v39; // r15
  void *v40; // r13
  void *v41; // r12
  unsigned int v42; // edx
  unsigned int v43; // r8d
  __int64 v44; // r9
  _DWORD *v45; // r8
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // [rsp+38h] [rbp-A1h] BYREF
  _SLIST_ENTRY *v49; // [rsp+40h] [rbp-99h] BYREF
  int v50; // [rsp+48h] [rbp-91h] BYREF
  int v51; // [rsp+50h] [rbp-89h] BYREF
  int v52; // [rsp+54h] [rbp-85h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-81h] BYREF
  __int64 v54; // [rsp+60h] [rbp-79h] BYREF
  __int64 v55; // [rsp+68h] [rbp-71h] BYREF
  __int64 v56; // [rsp+70h] [rbp-69h] BYREF
  int v57; // [rsp+78h] [rbp-61h] BYREF
  __int64 v58; // [rsp+80h] [rbp-59h] BYREF
  __int64 v59; // [rsp+88h] [rbp-51h] BYREF
  _QWORD v60[6]; // [rsp+90h] [rbp-49h] BYREF
  unsigned __int16 v61[2]; // [rsp+C0h] [rbp-19h] BYREF
  int v62; // [rsp+C4h] [rbp-15h]
  int v63; // [rsp+C8h] [rbp-11h]
  int v64; // [rsp+CCh] [rbp-Dh]
  _QWORD *v65; // [rsp+D0h] [rbp-9h]
  int v66; // [rsp+D8h] [rbp-1h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp+7h] BYREF

  v5 = a1;
  v7 = a2;
  v58 = 0LL;
  v8 = 0LL;
  v48 = 0LL;
  v51 = 0;
  v49 = 0LL;
  v52 = 0;
  v9 = 2LL;
  if ( a2 == 48 )
    v10 = 2;
  else
    v10 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v16 = 0LL;
    LOWORD(v50) = a4;
    v17 = &v59;
    v59 = v5;
    v18 = 8LL;
    do
    {
      v19 = *(unsigned __int8 *)v17;
      v17 = (__int64 *)((char *)v17 + 1);
      v16 = v19 + 37 * v16;
      --v18;
    }
    while ( v18 );
    v20 = 16LL;
    if ( v10 == 2 )
      v20 = 4LL;
    v21 = a3;
    do
    {
      v22 = *v21++;
      v16 = v22 + 37 * v16;
      --v20;
    }
    while ( v20 );
    v23 = (unsigned __int8 *)&v50;
    v24 = 2LL;
    do
    {
      v25 = *v23++;
      v16 = v25 + 37 * v16;
      --v24;
    }
    while ( v24 );
    v26 = (v16 << gAleNumHashEntryBits) | 2;
    v27 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v27 && gWfpPerProContext )
    {
      v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v8 = v49;
      *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v32 = 4;
    }
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v26, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)v5
          && *((_WORD *)p_Signature + 20) == v10
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v34 = 4LL;
          if ( v10 == 23 )
            v34 = 16LL;
          if ( !memcmp(a3, (const void *)p_Signature[6], v34) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_31;
      }
      *a5 = (_SLIST_ENTRY *)p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v8 = v49;
      }
      else
      {
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v35, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_31:
      v30 = WPP_GLOBAL_Control;
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v29, (unsigned int)"WfpAlepLookupPeerInformation", 37);
          v30 = WPP_GLOBAL_Control;
        }
        if ( v30 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v30 + 41) >= 2u
          && (*((_DWORD *)v30 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v30 + 3),
            15,
            (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
    }
    if ( gWfpPerProContext )
    {
      v31 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v31 == 4 )
        **v31 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_39;
    v7 = a2;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 224);
    if ( v11 && *(_QWORD *)(v11 + 64) )
    {
      *a5 = (_SLIST_ENTRY *)v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v8 = v49;
    }
  }
  if ( *a5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*a5, &v48, &v51, v9);
    if ( IsShortnameExpansionValid )
      goto LABEL_39;
    if ( !(_DWORD)v48 && *a5 )
      goto LABEL_14;
  }
  memset(v60, 0, sizeof(v60));
  IsShortnameExpansionValid = 0LL;
  v54 = 0LL;
  if ( v7 == 48 )
  {
    v13 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_9;
    LODWORD(v60[1]) = 3;
    LODWORD(v60[2]) = _byteswap_ulong(*(_DWORD *)a3);
  }
  else
  {
    v13 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_9;
    v60[2] = a3;
    LODWORD(v60[1]) = 11;
  }
  v66 = -1;
  HIDWORD(v60[0]) = 0;
  LOWORD(v60[0]) = 2;
  v63 = 2;
  v65 = v60;
  v62 = 1;
  v61[0] = v13;
  v64 = 1;
  v36 = KfdEnumLayer(v13, v61, &v54, &v57);
  NextFilter = v36;
  if ( v36 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v37, "KfdEnumLayer", v36);
    goto LABEL_99;
  }
  if ( v57 )
  {
    v39 = *(_QWORD *)(v5 + 448);
    NextFilter = KfdGetNextFilter(&v54, &v55, &v56);
    if ( NextFilter >= 0 )
    {
      while ( 1 )
      {
        v40 = **(void ***)(*(_QWORD *)(v39 + 104) + 8LL);
        v41 = *(void **)(*(_QWORD *)(v55 + 32) + 16LL);
        if ( (unsigned int)WfpAleIsSystemSid(v40) )
        {
          if ( (unsigned int)WfpAleIsSystemSid(v41) )
            break;
        }
        if ( RtlEqualSid(v40, v41) )
          break;
        KfdDerefFilterContext(v56);
        NextFilter = KfdGetNextFilter(&v54, &v55, &v56);
        if ( NextFilter < 0 )
          goto LABEL_98;
      }
      IsShortnameExpansionValid = 0LL;
      v58 = 0LL;
      v42 = 0;
      v43 = *(_DWORD *)(v55 + 28);
      if ( v43 )
      {
        v44 = *(_QWORD *)(v55 + 32);
        while ( *(_WORD *)(v44 + 24LL * v42) != 3 )
        {
          if ( ++v42 >= v43 )
            goto LABEL_97;
        }
        v45 = *(_DWORD **)(v44 + 24LL * v42 + 16);
        v46 = WfpAleCopyPeerTargetName(
                (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                v45,
                v45,
                0,
                1,
                &v58);
        IsShortnameExpansionValid = v46;
        if ( v46 )
          WfpReportError(v46, "WfpAleExtractPeerNameFromFilter");
      }
LABEL_97:
      KfdDerefFilterContext(v56);
LABEL_98:
      v5 = a1;
    }
LABEL_99:
    if ( NextFilter == -2147483622 )
      goto LABEL_11;
  }
LABEL_9:
  if ( v54 )
    KfdFreeEnumHandle();
LABEL_11:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, "WfpFindPeerNameFromCache");
  }
  else
  {
    if ( !v58 )
      goto LABEL_58;
    v47 = WfpAleCreatePeerInformation(v58, &v49);
    v8 = v49;
    IsShortnameExpansionValid = v47;
    if ( !v47 )
    {
      if ( !(_DWORD)v48 )
        goto LABEL_14;
      IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*a5, v49, &v52);
      if ( !IsShortnameExpansionValid )
      {
LABEL_58:
        if ( (_DWORD)v48 && v52 )
        {
          WfpAleDerefPeerInformationFromEndpoint(v5, *a5);
          *a5 = v8;
          v14 = 1;
          v8 = 0LL;
          goto LABEL_15;
        }
LABEL_14:
        v14 = HIDWORD(v48);
LABEL_15:
        if ( *a5 )
          BYTE2((*a5)->Next) = 1;
        else
          *a5 = v8;
        if ( !v51 && *a5 && (!(_DWORD)v48 || v14) )
          BYTE1((*a5)->Next) = 1;
        return IsShortnameExpansionValid;
      }
    }
  }
LABEL_39:
  if ( *a5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(v5, *a5);
    *a5 = 0LL;
  }
  if ( v8 )
    WfpAleDerefPeerInformationFromEndpoint(v5, v8);
  if ( IsShortnameExpansionValid
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      IsShortnameExpansionValid);
  }
  return IsShortnameExpansionValid;
}
