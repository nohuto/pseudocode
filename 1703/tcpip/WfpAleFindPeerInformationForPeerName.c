/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C000F804
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C0058E80 (WfpAleCopyPeerTargetName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpDetermineShortnameExpansion @ 0x1C0078260 (WfpDetermineShortnameExpansion.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCreatePeerInformation @ 0x1C0145F2C (WfpAleCreatePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0146024 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleIsSystemSid @ 0x1C0146260 (WfpAleIsSystemSid.c)
 *     WfpIsShortnameExpansionValid @ 0x1C0146D90 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C015A794 (WPP_SF_sd_ea_1C015A794.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  __int16 v5; // di
  _LIST_ENTRY *v6; // r13
  ULONG_PTR *v8; // rsi
  __int64 v9; // r9
  __int16 v10; // r15
  __int64 v11; // rdi
  _LIST_ENTRY **v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int8 *v16; // rcx
  __int64 v17; // rax
  unsigned __int8 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  ULONG_PTR v21; // rdi
  bool v22; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v24; // r8d
  PDEVICE_OBJECT v25; // rcx
  __int64 IsShortnameExpansionValid; // rbx
  _DWORD **v27; // rax
  __int64 v29; // rax
  unsigned __int16 v30; // di
  int v31; // ecx
  __int64 v32; // rcx
  ULONG_PTR *p_Signature; // rdi
  size_t v34; // r8
  __int64 v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rcx
  int NextFilter; // edi
  _LIST_ENTRY *Flink; // r15
  _LIST_ENTRY *v40; // r13
  void *v41; // r12
  unsigned int v42; // edx
  unsigned int v43; // r8d
  __int64 v44; // r9
  int v45; // r8d
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // [rsp+38h] [rbp-A1h] BYREF
  int v49; // [rsp+3Ch] [rbp-9Dh]
  __int64 v50; // [rsp+40h] [rbp-99h] BYREF
  ULONG_PTR *v51; // [rsp+48h] [rbp-91h] BYREF
  int v52; // [rsp+50h] [rbp-89h] BYREF
  int v53; // [rsp+54h] [rbp-85h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-81h] BYREF
  __int64 v55; // [rsp+60h] [rbp-79h] BYREF
  int v56; // [rsp+68h] [rbp-71h] BYREF
  __int64 v57; // [rsp+70h] [rbp-69h] BYREF
  __int64 v58; // [rsp+78h] [rbp-61h] BYREF
  __int64 v59; // [rsp+80h] [rbp-59h] BYREF
  _LIST_ENTRY *v60; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int16 v61[2]; // [rsp+90h] [rbp-49h] BYREF
  int v62; // [rsp+94h] [rbp-45h]
  int v63; // [rsp+98h] [rbp-41h]
  int v64; // [rsp+9Ch] [rbp-3Dh]
  _QWORD *v65; // [rsp+A0h] [rbp-39h]
  int v66; // [rsp+A8h] [rbp-31h]
  _QWORD v67[6]; // [rsp+B0h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp+7h] BYREF

  v5 = a2;
  v6 = (_LIST_ENTRY *)a1;
  v59 = 0LL;
  v8 = 0LL;
  v48 = 0;
  v53 = 0;
  v51 = 0LL;
  v52 = 0;
  v49 = 0;
  v9 = 2LL;
  if ( a2 == 48 )
    v10 = 2;
  else
    v10 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v11 = 0LL;
    LOWORD(v50) = a4;
    v12 = &v60;
    v60 = v6;
    v13 = 8LL;
    do
    {
      v14 = *(unsigned __int8 *)v12;
      v12 = (_LIST_ENTRY **)((char *)v12 + 1);
      v11 = v14 + 37 * v11;
      --v13;
    }
    while ( v13 );
    v15 = 16LL;
    if ( v10 == 2 )
      v15 = 4LL;
    v16 = a3;
    do
    {
      v17 = *v16++;
      v11 = v17 + 37 * v11;
      --v15;
    }
    while ( v15 );
    v18 = (unsigned __int8 *)&v50;
    v19 = 2LL;
    do
    {
      v20 = *v18++;
      v11 = v20 + 37 * v11;
      --v19;
    }
    while ( v19 );
    v21 = (v11 << gAleNumHashEntryBits) | 2;
    v22 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v22 && gWfpPerProContext )
    {
      v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v8 = v51;
      *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v32 = 4;
    }
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v21, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == v6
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
          goto LABEL_14;
      }
      *a5 = p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v8 = v51;
      }
      else
      {
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v35, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_14:
      v25 = WPP_GLOBAL_Control;
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v24, (unsigned int)"WfpAlepLookupPeerInformation", 37);
          v25 = WPP_GLOBAL_Control;
        }
        if ( v25 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v25 + 41) >= 2u
          && (*((_DWORD *)v25 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v25 + 3),
            15,
            (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
    }
    if ( gWfpPerProContext )
    {
      v27 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v27 == 4 )
        **v27 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_22;
    v5 = a2;
  }
  else
  {
    v29 = *(_QWORD *)(a1 + 224);
    if ( v29 && *(_QWORD *)(v29 + 64) )
    {
      *a5 = (ULONG_PTR *)v29;
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 24));
      v8 = v51;
    }
  }
  if ( *a5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*a5, &v48, &v53, v9);
    if ( IsShortnameExpansionValid )
      goto LABEL_22;
    if ( !v48 && *a5 )
      goto LABEL_40;
  }
  IsShortnameExpansionValid = 0LL;
  memset(v67, 0, sizeof(v67));
  v55 = 0LL;
  if ( v5 == 48 )
  {
    v30 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_35;
    LODWORD(v67[1]) = 3;
    LODWORD(v67[2]) = _byteswap_ulong(*(_DWORD *)a3);
  }
  else
  {
    v30 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_35;
    v67[2] = a3;
    LODWORD(v67[1]) = 11;
  }
  v66 = -1;
  HIDWORD(v67[0]) = 0;
  LOWORD(v67[0]) = 2;
  v63 = 2;
  v65 = v67;
  v62 = 1;
  v61[0] = v30;
  v64 = 1;
  v36 = KfdEnumLayer(v30, v61, &v55, &v56);
  NextFilter = v36;
  if ( v36 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v37, "KfdEnumLayer", v36);
    goto LABEL_99;
  }
  if ( v56 )
  {
    Flink = v6[31].Flink;
    NextFilter = KfdGetNextFilter(&v55, &v57, &v58);
    if ( NextFilter >= 0 )
    {
      while ( 1 )
      {
        v40 = Flink[6].Blink->Blink->Flink;
        v41 = *(void **)(*(_QWORD *)(v57 + 32) + 16LL);
        if ( (unsigned int)WfpAleIsSystemSid(v40) )
        {
          if ( (unsigned int)WfpAleIsSystemSid(v41) )
            break;
        }
        if ( RtlEqualSid(v40, v41) )
          break;
        KfdDerefFilterContext(v58);
        NextFilter = KfdGetNextFilter(&v55, &v57, &v58);
        if ( NextFilter < 0 )
          goto LABEL_98;
      }
      IsShortnameExpansionValid = 0LL;
      v59 = 0LL;
      v42 = 0;
      v43 = *(_DWORD *)(v57 + 28);
      if ( v43 )
      {
        v44 = *(_QWORD *)(v57 + 32);
        while ( *(_WORD *)(v44 + 24LL * v42) != 3 )
        {
          if ( ++v42 >= v43 )
            goto LABEL_97;
        }
        v45 = *(_QWORD *)(v44 + 24LL * v42 + 16);
        v46 = WfpAleCopyPeerTargetName((unsigned int)WfpAlepPeerInformationAllocate, v45, v45, 0, 1, (__int64)&v59);
        IsShortnameExpansionValid = v46;
        if ( v46 )
          WfpReportError(v46, "WfpAleExtractPeerNameFromFilter");
      }
LABEL_97:
      KfdDerefFilterContext(v58);
LABEL_98:
      v6 = (_LIST_ENTRY *)a1;
    }
LABEL_99:
    if ( NextFilter == -2147483622 )
      goto LABEL_37;
  }
LABEL_35:
  if ( v55 )
    KfdFreeEnumHandle();
LABEL_37:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, "WfpFindPeerNameFromCache");
  }
  else
  {
    if ( !v59 )
      goto LABEL_58;
    v47 = WfpAleCreatePeerInformation(v59, &v51);
    v8 = v51;
    IsShortnameExpansionValid = v47;
    if ( !v47 )
    {
      if ( !v48 )
        goto LABEL_40;
      IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*a5, v51, &v52);
      if ( !IsShortnameExpansionValid )
      {
LABEL_58:
        if ( v48 && v52 )
        {
          WfpAleDerefPeerInformationFromEndpoint(v6);
          *a5 = v8;
          v31 = 1;
          v8 = 0LL;
          goto LABEL_41;
        }
LABEL_40:
        v31 = v49;
LABEL_41:
        if ( *a5 )
          *((_BYTE *)*a5 + 2) = 1;
        else
          *a5 = v8;
        if ( !v53 && *a5 && (!v48 || v31) )
          *((_BYTE *)*a5 + 1) = 1;
        return IsShortnameExpansionValid;
      }
    }
  }
LABEL_22:
  if ( *a5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(v6);
    *a5 = 0LL;
  }
  if ( v8 )
    WfpAleDerefPeerInformationFromEndpoint(v6);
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
