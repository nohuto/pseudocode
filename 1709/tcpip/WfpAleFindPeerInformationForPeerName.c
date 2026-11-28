/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C0036B88
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C00130C0 (WfpAleCopyPeerTargetName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpDetermineShortnameExpansion @ 0x1C009CF54 (WfpDetermineShortnameExpansion.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCreatePeerInformation @ 0x1C014FCA8 (WfpAleCreatePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C014FDA0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleIsSystemSid @ 0x1C014FEA4 (WfpAleIsSystemSid.c)
 *     WfpIsShortnameExpansionValid @ 0x1C0150A04 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0164984 (WPP_SF_sd_ea_1C0164984.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  _LIST_ENTRY *v5; // r13
  __int64 v7; // r9
  ULONG_PTR *v8; // rsi
  __int16 v9; // r14
  __int64 v10; // rdi
  _LIST_ENTRY **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int8 *v15; // rdx
  __int64 v16; // rax
  unsigned __int8 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  ULONG_PTR v20; // rdi
  unsigned __int8 CurrentIrql; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v23; // r8d
  __int64 IsShortnameExpansionValid; // rbx
  _DWORD *v25; // rcx
  __int64 v27; // rax
  unsigned __int16 v28; // di
  int v29; // ecx
  __int64 v30; // rcx
  ULONG_PTR *p_Signature; // rdi
  size_t v32; // r8
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int NextFilter; // edi
  _LIST_ENTRY *Flink; // r14
  _LIST_ENTRY *v38; // r13
  void *v39; // r15
  unsigned int v40; // ecx
  unsigned int v41; // r8d
  __int64 v42; // r9
  _DWORD *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // [rsp+38h] [rbp-A1h] BYREF
  int v47; // [rsp+3Ch] [rbp-9Dh]
  __int64 v48; // [rsp+40h] [rbp-99h] BYREF
  ULONG_PTR *v49; // [rsp+48h] [rbp-91h] BYREF
  int v50; // [rsp+50h] [rbp-89h] BYREF
  int v51; // [rsp+54h] [rbp-85h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-81h] BYREF
  __int64 v53; // [rsp+60h] [rbp-79h] BYREF
  int v54; // [rsp+68h] [rbp-71h] BYREF
  __int64 v55; // [rsp+70h] [rbp-69h] BYREF
  __int64 v56; // [rsp+78h] [rbp-61h] BYREF
  __int64 v57; // [rsp+80h] [rbp-59h] BYREF
  _LIST_ENTRY *v58; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int16 v59[2]; // [rsp+90h] [rbp-49h] BYREF
  int v60; // [rsp+94h] [rbp-45h]
  int v61; // [rsp+98h] [rbp-41h]
  int v62; // [rsp+9Ch] [rbp-3Dh]
  _QWORD *v63; // [rsp+A0h] [rbp-39h]
  int v64; // [rsp+A8h] [rbp-31h]
  _QWORD v65[6]; // [rsp+B0h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp+7h] BYREF

  v5 = (_LIST_ENTRY *)a1;
  v7 = a2;
  v57 = 0LL;
  v46 = 0;
  v8 = 0LL;
  v51 = 0;
  v49 = 0LL;
  v50 = 0;
  v47 = 0;
  v9 = 2;
  if ( a2 != 48 )
    v9 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v10 = 0LL;
    LOWORD(v48) = a4;
    v11 = &v58;
    v58 = v5;
    v12 = 8LL;
    do
    {
      v13 = *(unsigned __int8 *)v11;
      v11 = (_LIST_ENTRY **)((char *)v11 + 1);
      v10 = v13 + 37 * v10;
      --v12;
    }
    while ( v12 );
    v14 = 4LL;
    v15 = a3;
    if ( (_WORD)v7 != 48 )
      v14 = 16LL;
    do
    {
      v16 = *v15++;
      v10 = v16 + 37 * v10;
      --v14;
    }
    while ( v14 );
    v17 = (unsigned __int8 *)&v48;
    v18 = 2LL;
    do
    {
      v19 = *v17++;
      v10 = v19 + 37 * v10;
      --v18;
    }
    while ( v18 );
    v20 = (v10 << gAleNumHashEntryBits) | 2;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v30 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v8 = v49;
      *(_QWORD *)(v30 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v30 = 4;
    }
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v20, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == v5
          && *((_WORD *)p_Signature + 20) == v9
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v32 = 16LL;
          if ( a2 == 48 )
            v32 = 4LL;
          if ( !memcmp(a3, (const void *)p_Signature[6], v32) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_13;
      }
      *a5 = p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v8 = v49;
      }
      else
      {
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v33, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_13:
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v23, (unsigned int)"WfpAlepLookupPeerInformation", 37);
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
      v25 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v25 == 4 )
        *v25 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_21;
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 224);
    if ( v27 && *(_QWORD *)(v27 + 64) )
    {
      *a5 = (ULONG_PTR *)v27;
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 24));
      v8 = v49;
    }
  }
  if ( *a5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*a5, &v46, &v51, v7);
    if ( IsShortnameExpansionValid )
      goto LABEL_21;
    if ( !v46 && *a5 )
      goto LABEL_39;
  }
  IsShortnameExpansionValid = 0LL;
  memset(v65, 0, sizeof(v65));
  v53 = 0LL;
  if ( a2 == 48 )
  {
    v28 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_34;
    LODWORD(v65[1]) = 3;
    LOWORD(v65[0]) = 2;
    LODWORD(v65[2]) = _byteswap_ulong(*(_DWORD *)a3);
  }
  else
  {
    v28 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_34;
    LODWORD(v65[1]) = 11;
    LOWORD(v65[0]) = 2;
    v65[2] = a3;
  }
  v64 = -1;
  v63 = v65;
  HIDWORD(v65[0]) = 0;
  v61 = 2;
  v60 = 1;
  v59[0] = v28;
  v62 = 1;
  v34 = KfdEnumLayer(v28, v59, &v53, &v54);
  NextFilter = v34;
  if ( v34 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v35, "KfdEnumLayer", v34);
    goto LABEL_97;
  }
  if ( v54 )
  {
    Flink = v5[31].Flink;
    NextFilter = KfdGetNextFilter(&v53, &v55, &v56);
    if ( NextFilter >= 0 )
    {
      while ( 1 )
      {
        v38 = Flink[6].Blink->Blink->Flink;
        v39 = *(void **)(*(_QWORD *)(v55 + 32) + 16LL);
        if ( (unsigned int)WfpAleIsSystemSid(v38) )
        {
          if ( (unsigned int)WfpAleIsSystemSid(v39) )
            break;
        }
        if ( RtlEqualSid(v38, v39) )
          break;
        KfdDerefFilterContext(v56);
        NextFilter = KfdGetNextFilter(&v53, &v55, &v56);
        if ( NextFilter < 0 )
          goto LABEL_96;
      }
      IsShortnameExpansionValid = 0LL;
      v57 = 0LL;
      v40 = 0;
      v41 = *(_DWORD *)(v55 + 28);
      if ( v41 )
      {
        v42 = *(_QWORD *)(v55 + 32);
        while ( *(_WORD *)(v42 + 24LL * v40) != 3 )
        {
          if ( ++v40 >= v41 )
            goto LABEL_95;
        }
        v43 = *(_DWORD **)(v42 + 24LL * v40 + 16);
        v44 = WfpAleCopyPeerTargetName(
                (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                v43,
                v43,
                0,
                1,
                &v57);
        IsShortnameExpansionValid = v44;
        if ( v44 )
          WfpReportError(v44, "WfpAleExtractPeerNameFromFilter");
      }
LABEL_95:
      KfdDerefFilterContext(v56);
LABEL_96:
      v5 = (_LIST_ENTRY *)a1;
    }
LABEL_97:
    if ( NextFilter == -2147483622 )
      goto LABEL_36;
  }
LABEL_34:
  if ( v53 )
    KfdFreeEnumHandle();
LABEL_36:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, "WfpFindPeerNameFromCache");
  }
  else
  {
    if ( !v57 )
      goto LABEL_56;
    v45 = WfpAleCreatePeerInformation(v57, &v49);
    v8 = v49;
    IsShortnameExpansionValid = v45;
    if ( !v45 )
    {
      if ( !v46 )
        goto LABEL_39;
      IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*a5, v49, &v50);
      if ( !IsShortnameExpansionValid )
      {
LABEL_56:
        if ( v46 && v50 )
        {
          WfpAleDerefPeerInformationFromEndpoint(v5);
          *a5 = v8;
          v29 = 1;
          v8 = 0LL;
          goto LABEL_40;
        }
LABEL_39:
        v29 = v47;
LABEL_40:
        if ( *a5 )
          *((_BYTE *)*a5 + 2) = 1;
        else
          *a5 = v8;
        if ( !v51 && *a5 && (!v46 || v29) )
          *((_BYTE *)*a5 + 1) = 1;
        return IsShortnameExpansionValid;
      }
    }
  }
LABEL_21:
  if ( *a5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(v5);
    *a5 = 0LL;
  }
  if ( v8 )
    WfpAleDerefPeerInformationFromEndpoint(v5);
  if ( IsShortnameExpansionValid
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      IsShortnameExpansionValid);
  }
  return IsShortnameExpansionValid;
}
