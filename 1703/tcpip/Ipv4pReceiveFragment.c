/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C00B1890
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C00B1830 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppLogThrottledEvent @ 0x1C00C0EC4 (IppLogThrottledEvent.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IppRestructureHashTableUnderLock @ 0x1C016B4B8 (IppRestructureHashTableUnderLock.c)
 *     IppDeleteFragmentGroup @ 0x1C017562C (IppDeleteFragmentGroup.c)
 *     IppDeleteFromReassemblySet @ 0x1C01756C4 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C01763AC (IppIncreaseReassemblySize.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // r15
  __int64 v3; // r14
  __int64 v4; // r8
  __int64 v5; // rbx
  _LIST_ENTRY *Blink; // rsi
  __int64 LockArray_high; // rcx
  _DWORD *v8; // r12
  __int64 v9; // rdi
  __int16 v10; // r12
  __int64 v11; // rax
  unsigned __int16 v12; // r12
  int v13; // ecx
  KSPIN_LOCK *v14; // rax
  _LIST_ENTRY *v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v16; // rax
  int v17; // edi
  _DWORD *v18; // rbx
  KSPIN_LOCK v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rdi
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v24; // rdx
  _LIST_ENTRY *v25; // rcx
  __int64 v26; // rdx
  _LIST_ENTRY *v27; // rax
  unsigned int Flink_high; // ebx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  _LIST_ENTRY *v34; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v35; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v36; // rax
  _BYTE *v37; // rdi
  unsigned int v38; // eax
  _LIST_ENTRY *v39; // rax
  unsigned int v40; // edi
  unsigned int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  ULONG_PTR Signature; // r8
  unsigned __int64 v46; // r14
  _RTL_DYNAMIC_HASH_TABLE *p_Blink; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v48; // rcx
  unsigned int v49; // edi
  int v50; // eax
  int v51; // edx
  unsigned __int16 v52; // dx
  __int64 v53; // rdi
  _LIST_ENTRY *v54; // rax
  _QWORD *v55; // rax
  _LIST_ENTRY *v56; // rax
  __int64 v57; // rax
  PVOID v58; // rcx
  _QWORD *v59; // rax
  int v60; // edx
  unsigned __int32 v61; // eax
  __int128 v62; // xmm0
  PDEVICE_OBJECT v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rdi
  unsigned int v66; // ecx
  int v67; // r8d
  unsigned int v68; // eax
  SIZE_T v69; // rax
  __int64 v70; // r9
  unsigned __int64 v71; // rax
  SIZE_T v72; // rdx
  unsigned __int64 v73; // rcx
  __int64 v74; // r8
  SIZE_T v75; // r8
  char *v76; // rax
  _LIST_ENTRY *v77; // rdi
  __int64 v78; // r9
  __int64 v79; // r10
  unsigned __int16 v80; // r9
  unsigned __int16 v81; // ax
  _BYTE *v82; // rcx
  unsigned __int8 v83; // al
  unsigned __int16 v84; // dx
  _LIST_ENTRY *v85; // rax
  const wchar_t *v86; // r9
  unsigned int Blink_high; // edx
  __int64 v88; // rax
  _LIST_ENTRY *v89; // rcx
  PRTL_DYNAMIC_HASH_TABLE v90; // r14
  int v91; // eax
  int v92; // edi
  _LIST_ENTRY **p_Flink; // r8
  _LIST_ENTRY *v94; // rdx
  unsigned __int16 v95; // ax
  __int64 v96; // rdx
  PDEVICE_OBJECT v97; // rcx
  KSPIN_LOCK *v98; // rcx
  unsigned int v99; // edi
  bool v100; // si
  unsigned __int32 v101; // edx
  int v102; // ett
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v103; // rsi
  ULONG_PTR v104; // rdi
  __int64 v105; // r12
  __int64 v106; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v107; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v108; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v109; // r15
  unsigned int v110; // r14d
  int v111; // eax
  unsigned int v112; // r9d
  unsigned int v113; // r10d
  unsigned int v114; // eax
  KIRQL v115; // r12
  _RTL_DYNAMIC_HASH_TABLE *p_TableSize; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v117; // rbx
  __int64 v118; // rcx
  _LIST_ENTRY *v119; // rcx
  _LIST_ENTRY *v120; // rax
  ULONG_PTR v121; // rcx
  _SLIST_ENTRY *v122; // rcx
  _QWORD *v123; // rbx
  void *v124; // rcx
  _LIST_ENTRY *v125; // rbx
  _LIST_ENTRY *v126; // rcx
  _LIST_ENTRY *v127; // rcx
  __int64 v128; // rax
  char v129; // [rsp+40h] [rbp-C0h]
  KIRQL v130; // [rsp+40h] [rbp-C0h]
  int v131; // [rsp+44h] [rbp-BCh]
  int v132; // [rsp+44h] [rbp-BCh]
  int v133; // [rsp+44h] [rbp-BCh]
  int v134; // [rsp+44h] [rbp-BCh]
  KIRQL v135; // [rsp+48h] [rbp-B8h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entryd; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entrya; // [rsp+50h] [rbp-B0h]
  int Entryb; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entryc; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+58h] [rbp-A8h]
  _RTL_DYNAMIC_HASH_TABLE *HashTablea; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTableb; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTablec; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTabled; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTablee; // [rsp+58h] [rbp-A8h]
  __int64 v147; // [rsp+60h] [rbp-A0h]
  _DWORD *v148; // [rsp+68h] [rbp-98h]
  int v149; // [rsp+70h] [rbp-90h]
  unsigned int *v150; // [rsp+70h] [rbp-90h]
  unsigned int v151; // [rsp+70h] [rbp-90h]
  char v152[8]; // [rsp+78h] [rbp-88h] BYREF
  int v153; // [rsp+80h] [rbp-80h] BYREF
  __int64 v154; // [rsp+88h] [rbp-78h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  __int64 v156; // [rsp+98h] [rbp-68h]
  unsigned int *v157; // [rsp+A0h] [rbp-60h]
  __int64 v158; // [rsp+A8h] [rbp-58h]
  _LIST_ENTRY *v159; // [rsp+B0h] [rbp-50h]
  int v160; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v161[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v162; // [rsp+C4h] [rbp-3Ch]
  _QWORD *v163; // [rsp+C8h] [rbp-38h]
  char v164[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v165; // [rsp+D8h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v167; // [rsp+F8h] [rbp-8h] BYREF
  int v168; // [rsp+110h] [rbp+10h] BYREF
  __int128 v169; // [rsp+114h] [rbp+14h]
  __int128 v170; // [rsp+124h] [rbp+24h]
  __int64 v171; // [rsp+134h] [rbp+34h]
  __int64 v172; // [rsp+13Ch] [rbp+3Ch]
  __int64 v173; // [rsp+144h] [rbp+44h]
  int v174; // [rsp+14Ch] [rbp+4Ch]
  int v175; // [rsp+150h] [rbp+50h] BYREF
  __int64 v176; // [rsp+158h] [rbp+58h]
  __int64 v177; // [rsp+160h] [rbp+60h]
  int v178; // [rsp+16Ch] [rbp+6Ch]
  _DWORD v179[148]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v180[20]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v1 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v165 = a1;
  v158 = v3;
  v4 = *(_QWORD *)(v3 + 8);
  v154 = v4;
  if ( !v1 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v5 = *(_QWORD *)(a1 + 272);
  v156 = v5;
  if ( *(_BYTE *)(v5 + 9) == 44 || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  Entry = *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(*(_QWORD *)(a1 + 208) + 8LL);
  Blink = Entry->Linkage.Flink[2].Blink;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (_DWORD *)*((_QWORD *)&Entry[36].Linkage.Blink->Flink + LockArray_high);
  v9 = (__int64)&Blink[1138].Flink[12 * LockArray_high];
  v148 = v8;
  ++*v8;
  v147 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( !HIDWORD(Blink[1282].Blink) )
  {
LABEL_237:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
    }
    ++v8[2];
    ++*(_DWORD *)(v9 + 140);
    goto LABEL_242;
  }
  v10 = *(_WORD *)(v5 + 6) & 0xFF1F;
  v131 = *(_DWORD *)(v4 + 24);
  LODWORD(v157) = *(unsigned __int16 *)(v5 + 4);
  v149 = *(_DWORD *)(v2 + 48);
  v129 = *(_BYTE *)(v2 + 16) & 1;
  v11 = *(_QWORD *)(v2 + 216);
  v12 = 8 * __ROR2__(v10, 8);
  v13 = *(_DWORD *)(v11 + 24);
  v14 = *(KSPIN_LOCK **)(v11 + 8);
  v153 = v13;
  v15 = *(_LIST_ENTRY **)(v2 + 208);
  SpinLock = v14;
  v16 = *(_RTL_DYNAMIC_HASH_TABLE **)(v2 + 256);
  v159 = v15;
  HashTable = v16;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
  {
    v17 = 0;
    goto LABEL_15;
  }
  v17 = 1;
  v175 = 4097;
  v176 = 0LL;
  v177 = 0LL;
  memset(v179, 0, sizeof(v179));
  v179[0] |= 0x800u;
  v18 = (_DWORD *)*SpinLock;
  v179[20] = *(_DWORD *)*SpinLock;
  v179[10] = v149;
  v179[21] = (_DWORD)v157;
  v179[23] = v131;
  v179[0] |= 0x1004u;
  v163 = v180;
  LOWORD(v179[22]) = v12;
  v161[0] = 0;
  v162 = 10;
  memset(v180, 0, sizeof(v180));
  LODWORD(v180[4]) = 1;
  LODWORD(v180[6]) = 4;
  LOBYTE(v180[5]) = v159[1].Blink;
  v180[7] = v159->Blink + 1;
  LODWORD(v180[1]) = _byteswap_ulong((unsigned int)v159[1].Flink->Flink->Flink);
  LODWORD(v180[0]) = 3;
  LODWORD(v180[2]) = 3;
  LODWORD(v180[12]) = 3;
  LODWORD(v180[3]) = _byteswap_ulong(HashTable->Flags);
  LODWORD(v180[8]) = 3;
  LODWORD(v180[10]) = 3;
  LODWORD(v180[13]) = (v129 != 0) + 32;
  v19 = SpinLock[5];
  LODWORD(v180[9]) = *((_DWORD *)SpinLock + 2);
  LODWORD(v180[11]) = v153;
  LODWORD(v180[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v180[14]) = 3;
  LODWORD(v180[17]) = *(_DWORD *)(v19 + 24);
  LODWORD(v180[16]) = 3;
  LODWORD(v180[19]) = *v18;
  LODWORD(v180[18]) = 3;
  v20 = KfdClassify(0LL, v161, v179, v3, 0LL, &v175);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
LABEL_12:
    WfpShimIndicateDiscardGeneral(0LL, (int)v161, (int)v179, v3, 0, (__int64)&v175);
    goto LABEL_14;
  }
  if ( v175 != 4097 )
  {
    v17 = 0;
    goto LABEL_14;
  }
  v17 = 2 * (v178 & 1) + 1;
  if ( !(2 * (v178 & 1)) )
    goto LABEL_12;
LABEL_14:
  v5 = v156;
LABEL_15:
  *(_DWORD *)(v3 + 136) &= ~0x800000u;
  if ( v17 >= 1 )
    goto LABEL_236;
  v22 = Entry;
  v132 = *(unsigned __int16 *)(v5 + 4);
  v153 = v132;
  Flink = Entry->Linkage.Flink;
  v24 = Entry->Linkage.Flink[2].Blink;
  memset(&Context, 0, sizeof(Context));
  v25 = Flink[2].Blink;
  v159 = v24;
  v26 = v5 + 12;
  v157 = (unsigned int *)(v5 + 12);
  v150 = (unsigned int *)(v5 + 16);
  if ( v25 == (_LIST_ENTRY *)&Ipv4Global )
  {
    SpinLock = (PKSPIN_LOCK)(v5 + 16);
  }
  else
  {
    SpinLock = (PKSPIN_LOCK)(v5 + 24);
    v26 = v5 + 8;
  }
  v27 = v25[1].Flink;
  Flink_high = HIWORD(v27->Flink);
  v29 = RtlCompute37Hash((unsigned int)g_37HashSeed, v26, HIWORD(v27->Flink));
  v30 = RtlCompute37Hash(v29, SpinLock, Flink_high);
  v31 = RtlCompute37Hash(v30, &v153, 4LL);
  SpinLock = (PKSPIN_LOCK)&v159[1276];
  v130 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v159[1276]);
  HashTablea = (_RTL_DYNAMIC_HASH_TABLE *)&v159[1276].Blink;
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v159[1276].Blink, v31 | 0x80000000LL, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_27:
    v133 = *(unsigned __int16 *)(v156 + 4);
    HashTableb = *(PRTL_DYNAMIC_HASH_TABLE *)(v2 + 272);
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xD8uLL,
                                                             0x65725049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xD8uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 1LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      memmove(&NextEntryHashTable[5].Signature, HashTableb, LOWORD(v22->Linkage.Flink[2].Blink[2].Blink));
      NextEntryHashTable[2].Linkage.Blink = &v22->Linkage;
      LODWORD(NextEntryHashTable[3].Signature) = v133;
      NextEntryHashTable[4].Signature = 0LL;
      NextEntryHashTable[5].Linkage.Blink = 0LL;
      WORD1(NextEntryHashTable[7].Signature) = 0;
      NextEntryHashTable[7].Linkage.Blink = 0LL;
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = -1;
      LOWORD(NextEntryHashTable[4].Linkage.Blink) = 0;
      NextEntryHashTable[4].Linkage.Flink = 0LL;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
      v160 = v133;
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000LL;
      v34 = v22->Linkage.Flink[2].Blink;
      if ( v34 == (_LIST_ENTRY *)&Ipv4Global )
      {
        v35 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable + 148);
        v36 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable + 152);
      }
      else
      {
        v35 = NextEntryHashTable + 6;
        v36 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable + 160);
      }
      Entryd = v36;
      v39 = v34[1].Flink;
      v40 = HIWORD(v39->Flink);
      v41 = RtlCompute37Hash((unsigned int)g_37HashSeed, v35, HIWORD(v39->Flink));
      v42 = RtlCompute37Hash(v41, Entryd, v40);
      NextEntryHashTable->Signature = (unsigned int)RtlCompute37Hash(v42, &v160, 4LL) | 0x80000000LL;
      NextEntryHashTable[8].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      if ( (int)WfpCreateReassemblyContext(&NextEntryHashTable[8].Signature) >= 0 )
      {
        Signature = NextEntryHashTable->Signature;
        v46 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( LODWORD(NextEntryHashTable[2].Signature) == 1 )
        {
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1276].Blink, NextEntryHashTable, Signature, 0LL);
          p_Blink = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1276].Blink;
        }
        else
        {
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1279], NextEntryHashTable, Signature, 0LL);
          p_Blink = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1279];
        }
        IppRestructureHashTableUnderLock(p_Blink);
        v48 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink[1281].Blink;
        v49 = v46 + 120;
        Entrya = v48;
        if ( (_DWORD)v46 == -120 )
          v49 = 1;
        v50 = v49;
        if ( !v49 )
          v50 = 1;
        v51 = NextEntryHashTable[1].Signature;
        HIDWORD(NextEntryHashTable[1].Signature) = v50;
        if ( !v51 || v50 - v51 < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v48) )
            RtlResumeTimerWheel(Entrya, (unsigned int)v46);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(Entrya, &NextEntryHashTable[1]) && v49 )
            IppTimerUpdateNextExpirationTick(v46, v49);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[1282]);
        LODWORD(Blink[1282].Blink) += LODWORD(NextEntryHashTable[3].Linkage.Flink);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1282]);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1276]);
        v3 = v158;
LABEL_43:
        if ( NextEntryHashTable )
        {
          v37 = (_BYTE *)v156;
          LODWORD(NextEntryHashTable[8].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL);
          goto LABEL_63;
        }
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v43, &TCPIP_MEMORY_FAILURES, v44, L"IPv4 reassembly structure (IPNG)");
LABEL_236:
        v9 = v147;
        v8 = v148;
        goto LABEL_237;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_94f31d992c6538612baab1bd87d30ffa_Traceguids);
      }
      WfpFreeReassemblyContext(NextEntryHashTable[8].Signature);
      ExFreePoolWithTag(NextEntryHashTable, 0x65725049u);
      NextEntryHashTable = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&Blink[1276], v130);
    goto LABEL_43;
  }
  while ( 1 )
  {
    if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)NextEntryHashTable[2].Linkage.Blink != v22
      || LODWORD(NextEntryHashTable[3].Signature) != v132
      || HIDWORD(NextEntryHashTable[6].Linkage.Flink) != *v157
      || LODWORD(NextEntryHashTable[6].Linkage.Blink) != *v150 )
    {
      goto LABEL_26;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    v22 = Entry;
LABEL_26:
    NextEntryHashTable = RtlGetNextEntryHashTable(HashTablea, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_27;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v37 = (_BYTE *)v156;
  if ( BYTE1(NextEntryHashTable[6].Linkage.Flink) != *(_BYTE *)(v156 + 9) )
  {
    IppDeleteFromReassemblySet(&Blink[1276], NextEntryHashTable, v130);
    v38 = *(_DWORD *)(v2 + 48) + 9;
    goto LABEL_32;
  }
  if ( LODWORD(NextEntryHashTable[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
LABEL_63:
  if ( (int)WfpTransferReassemblyContextForFragments(v3, NextEntryHashTable[8].Signature) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
  }
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= *(_DWORD *)(v3 + 136) & 0xFFF00003;
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= 1 << (v37[1] & 3);
  if ( v12 || WORD2(NextEntryHashTable[7].Linkage.Blink) )
    v52 = -21;
  else
    v52 = ~(unsigned __int8)(4 * (*v37 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v154 + 24) > v52 )
  {
    IppDeleteFromReassemblySet(&Blink[1276], NextEntryHashTable, v130);
    v38 = *(_DWORD *)(v2 + 48) + 6;
LABEL_32:
    IppSendError(0, (__int64)&Ipv4Global, v2, 0xCu, 0, _byteswap_ulong(v38), 0);
    goto LABEL_236;
  }
  v53 = v158;
  v134 = (int)Blink[1].Blink;
  v54 = NextEntryHashTable[8].Linkage.Flink;
  if ( v54 == (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer )
  {
    v55 = (_QWORD *)WfpNblInfoGet(v158);
    if ( !v55 || v55 == MmBadPointer )
      v56 = 0LL;
    else
      v56 = (_LIST_ENTRY *)v55[3];
    NextEntryHashTable[8].Linkage.Flink = v56;
    if ( v56 )
    {
      v57 = IpSecSetSecurityContext(v53, 0LL);
      goto LABEL_88;
    }
    goto LABEL_100;
  }
  if ( v54 )
  {
    if ( IpSecGetSecurityContext(v158) )
    {
      if ( NextEntryHashTable[8].Linkage.Flink )
        goto LABEL_100;
      goto LABEL_84;
    }
  }
  else
  {
LABEL_84:
    v59 = (_QWORD *)WfpNblInfoGet(v53);
    if ( !v59 )
      goto LABEL_100;
    v58 = MmBadPointer;
    if ( v59 == MmBadPointer || !v59[3] )
      goto LABEL_100;
  }
  v57 = WfpReportSysErrorAsNtStatus((__int64)v58, (int)"IPsecVerifyFragment", -1070202873);
LABEL_88:
  Entryb = v57;
  v60 = v57;
  if ( v57 )
  {
    v169 = 0uLL;
    v170 = 0uLL;
    v171 = 0LL;
    v172 = 0LL;
    v173 = 0LL;
    v174 = 0;
    if ( v134 )
    {
      v62 = *(_OWORD *)v157;
      v168 = 6;
      v169 = v62;
      v170 = *(_OWORD *)v150;
    }
    else
    {
      v61 = _byteswap_ulong(*v157);
      v168 = 4;
      *(_QWORD *)&v169 = __PAIR64__(_byteswap_ulong(*v150), v61);
    }
    IPSecFireDiagEvent((unsigned int)&v168, 0, 0, 1, 0, v60, v53);
    v60 = Entryb;
  }
  if ( v60 >= 0 )
  {
LABEL_100:
    v65 = v154;
    v66 = *(_DWORD *)(v154 + 24);
    if ( !v66 )
    {
      v63 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_99;
      }
      v64 = 14LL;
      goto LABEL_98;
    }
    if ( (*(_BYTE *)(v156 + 6) & 0x20) != 0 )
    {
      if ( (v66 & 7) != 0 )
      {
        IppDeleteFromReassemblySet(&Blink[1276], NextEntryHashTable, v130);
        IppSendError(0, (__int64)&Ipv4Global, v2, 0xCu, 0, 0x2000000, 0);
        goto LABEL_236;
      }
      Blink_high = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( Blink_high == -1 || v12 + v66 <= Blink_high )
        goto LABEL_114;
    }
    else
    {
      v67 = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( v67 != -1 )
      {
        if ( v12 + v66 != v67 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids,
              v66,
              v67 - v12);
          }
          goto LABEL_99;
        }
        goto LABEL_114;
      }
      v68 = WORD2(NextEntryHashTable[7].Linkage.Blink);
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = v12 + v66;
      if ( v68 <= v12 + v66 && HIWORD(NextEntryHashTable[7].Linkage.Blink) <= v12 + v66 )
      {
LABEL_114:
        v69 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v65 + 24));
        v70 = -1LL;
        v71 = (v69 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v72 = -1LL;
        HashTablec = (PRTL_DYNAMIC_HASH_TABLE)v71;
        v73 = v71 + 16;
        if ( v71 < 0xFFFFFFFFFFFFFFF0uLL )
          v72 = v71 + 16;
        v74 = v71 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
        if ( v73 >= 0x10 )
        {
          v75 = v72;
          v73 = v72 + *(unsigned int *)(v65 + 24);
          if ( v73 >= v72 )
            v70 = v72 + *(unsigned int *)(v65 + 24);
          v72 = v70;
          v74 = v73 < v75 ? 0xC0000095 : 0;
        }
        if ( (int)v74 < 0
          || (v76 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v72, 0x65725049u, LowPoolPriority),
              (v77 = (_LIST_ENTRY *)v76) == 0LL) )
        {
          if ( dword_1C01DE0A4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            goto LABEL_235;
          v86 = L"shim for IPv4 reassembly (IPNG)";
          goto LABEL_234;
        }
        v78 = *(unsigned int *)(v154 + 24);
        *((_QWORD *)v76 + 2) = 0LL;
        *((_WORD *)v76 + 13) = 0;
        HashTabled = (PRTL_DYNAMIC_HASH_TABLE)((char *)&HashTablec->DivisorMask + (_QWORD)v76);
        *((_DWORD *)v76 + 14) = v78;
        *((_WORD *)v76 + 12) = 8 * ((((unsigned __int64)((unsigned __int16)HashTabled & 0xFFF) + v78 + 4095) >> 12) + 6);
        *((_QWORD *)v76 + 6) = (unsigned __int64)HashTabled & 0xFFFFFFFFFFFFF000uLL;
        *((_DWORD *)v76 + 15) = (unsigned __int16)HashTabled & 0xFFF;
        MmBuildMdlForNonPagedPool((PMDL)(v76 + 16));
        v79 = v154;
        v80 = *(_WORD *)(v154 + 24);
        LOWORD(v77->Blink) = v80;
        WORD1(v77->Blink) = v12;
        v77->Flink = 0LL;
        v81 = WORD2(NextEntryHashTable[7].Linkage.Blink);
        if ( v12 == v81 )
        {
          if ( NextEntryHashTable[4].Signature )
          {
            NextEntryHashTable[5].Linkage.Flink->Flink = v77;
          }
          else
          {
            v82 = (_BYTE *)v156;
            NextEntryHashTable[4].Signature = (ULONG_PTR)v77;
            BYTE4(NextEntryHashTable[7].Signature) = v82[9];
            v83 = 4 * (*v82 & 0xF);
            v84 = v83 - 20;
            LOWORD(NextEntryHashTable[4].Linkage.Blink) = v84;
            if ( v83 != 20 )
            {
              v85 = (_LIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v84, 0x65725049u, LowPoolPriority);
              NextEntryHashTable[4].Linkage.Flink = v85;
              if ( !v85 )
              {
                if ( dword_1C01DE0A4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
                  goto LABEL_235;
                v86 = L"space for IPv4 reassembly unfragmentable data (IPNG)";
LABEL_234:
                Template_z(v73, &TCPIP_MEMORY_FAILURES, v74, v86);
LABEL_235:
                IppDeleteFromReassemblySet(&Blink[1276], NextEntryHashTable, v130);
                goto LABEL_236;
              }
              IppIncreaseReassemblySize(
                &Blink[1276],
                NextEntryHashTable,
                LOWORD(NextEntryHashTable[4].Linkage.Blink),
                LOWORD(NextEntryHashTable[4].Linkage.Blink));
              RtlCopyMdlToBuffer(
                *(_QWORD *)(v154 + 32),
                (unsigned int)(*(_DWORD *)(v154 + 40) - *(_DWORD *)(v2 + 48)) + 20LL,
                NextEntryHashTable[4].Linkage.Flink,
                LOWORD(NextEntryHashTable[4].Linkage.Blink),
                v164);
              v79 = v154;
            }
            v88 = *(_QWORD *)(v2 + 272);
            NextEntryHashTable[5].Signature = *(_QWORD *)v88;
            LODWORD(NextEntryHashTable[6].Linkage.Flink) = *(_DWORD *)(v88 + 8);
          }
          NextEntryHashTable[5].Linkage.Flink = v77;
          WORD2(NextEntryHashTable[7].Linkage.Blink) += *(_WORD *)(v79 + 24);
          v89 = NextEntryHashTable[5].Linkage.Blink;
          if ( !v89 )
            goto LABEL_143;
          while ( WORD1(v89->Blink) == WORD2(NextEntryHashTable[7].Linkage.Blink) )
          {
            NextEntryHashTable[5].Linkage.Flink->Flink = v89;
            NextEntryHashTable[5].Linkage.Flink = v89;
            WORD2(NextEntryHashTable[7].Linkage.Blink) += LOWORD(v89->Blink);
            NextEntryHashTable[5].Linkage.Blink = v89->Flink;
            v89->Flink = 0LL;
            --WORD1(NextEntryHashTable[7].Signature);
            v89 = NextEntryHashTable[5].Linkage.Blink;
            if ( !v89 )
              goto LABEL_143;
          }
          if ( WORD1(v89->Blink) > WORD2(NextEntryHashTable[7].Linkage.Blink) )
          {
LABEL_143:
            RtlCopyMdlToBuffer(
              *(_QWORD *)(v79 + 32),
              *(unsigned int *)(v79 + 40),
              HashTabled,
              *(unsigned int *)(v79 + 24),
              v164);
            v90 = (PRTL_DYNAMIC_HASH_TABLE)&Blink[1276];
            HashTablee = (PRTL_DYNAMIC_HASH_TABLE)&Blink[1276];
            v91 = *(_DWORD *)(v154 + 24);
            LODWORD(NextEntryHashTable[3].Linkage.Blink) += v91;
            v92 = v91 + 256;
            LODWORD(NextEntryHashTable[3].Linkage.Flink) += v91 + 256;
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[1282]);
            LODWORD(Blink[1282].Blink) += v92;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1282]);
            if ( WORD2(NextEntryHashTable[7].Linkage.Blink) == HIDWORD(NextEntryHashTable[4].Linkage.Blink) )
            {
              Ipv4pReassembleDatagram(v2, NextEntryHashTable, v130);
LABEL_229:
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741248;
              goto LABEL_230;
            }
            v98 = (KSPIN_LOCK *)&Blink[1282];
            v99 = HIDWORD(Blink[1282].Blink) >> 1;
            v100 = 0;
            KeAcquireSpinLockAtDpcLevel(v98);
            if ( v90[2].NonEmptyBuckets > v99 )
            {
              do
              {
                v101 = 1664525 * IppRandomValue + 1013904223;
                v102 = IppRandomValue;
              }
              while ( v102 != _InterlockedCompareExchange(&IppRandomValue, v101, IppRandomValue) );
              v100 = (v101 * (unsigned __int64)v99) >> 32 < v90[2].NonEmptyBuckets - v99;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v90[2].DivisorMask);
            if ( !v100 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v130);
              goto LABEL_229;
            }
            Entryc = 0LL;
            memset(&v167, 0, sizeof(v167));
            v103 = 0LL;
            v151 = 0;
            v104 = NextEntryHashTable->Signature;
            v105 = MEMORY[0xFFFFF78000000014] / 100000LL;
            KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v130);
            v135 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v90->Flags);
            v106 = 48LL;
            if ( LODWORD(NextEntryHashTable[2].Signature) == 1 )
              v106 = 8LL;
            *(_OWORD *)&v167.ChainHead = 0LL;
            v107 = (PRTL_DYNAMIC_HASH_TABLE)((char *)v90 + v106);
            v108 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v90 + v106), v104, &v167);
            if ( v108 )
            {
              v109 = 0LL;
              v110 = 0;
              do
              {
                if ( !HIDWORD(v108[2].Signature) )
                {
                  v111 = HIDWORD(v108[3].Linkage.Flink);
                  v112 = (unsigned int)v108[3].Linkage.Blink;
                  if ( (_DWORD)v105 == v111 )
                    v113 = (unsigned int)v108[3].Linkage.Blink;
                  else
                    v113 = v112 / ((int)v105 - v111);
                  v114 = v112 / (LODWORD(v108[3].Linkage.Flink) - v112);
                  if ( v113 < 0x32 && (!v103 || v151 > v113) )
                  {
                    v103 = v108;
                    v151 = v113;
                  }
                  if ( v114 < 6 && (!v109 || v114 < v110) )
                  {
                    v109 = v108;
                    v110 = v112 / (LODWORD(v108[3].Linkage.Flink) - v112);
                  }
                }
                v108 = RtlGetNextEntryHashTable(v107, &v167);
              }
              while ( v108 );
              v90 = HashTablee;
              Entryc = v109;
              v2 = v165;
              if ( v103 )
                goto LABEL_197;
            }
            v103 = Entryc;
            if ( Entryc )
            {
LABEL_197:
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v103[2]);
              if ( !HIDWORD(v103[2].Signature) )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v90->Flags);
LABEL_200:
                if ( v103 )
                {
                  HIDWORD(v103[2].Signature) = 1;
                  KeReleaseSpinLock((PKSPIN_LOCK)&v103[2], v130);
                  v115 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v90->Flags);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v103[2]);
                  if ( HIDWORD(v103[2].Signature) != 2 )
                  {
                    p_TableSize = (_RTL_DYNAMIC_HASH_TABLE *)&v90->TableSize;
                    if ( LODWORD(v103[2].Signature) != 1 )
                      p_TableSize = (PRTL_DYNAMIC_HASH_TABLE)((char *)v90 + 48);
                    RtlRemoveEntryHashTable(p_TableSize, v103, 0LL);
                    v117 = v103 + 1;
                    if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v117->Linkage.Flink != v117 )
                    {
                      v1 = LODWORD(v103[1].Signature) == 0;
                      v118 = *(_QWORD *)&v90[2].TableSize;
                      HIDWORD(v103[1].Signature) = 0;
                      if ( v1 )
                      {
                        v119 = v117->Linkage.Flink;
                        v120 = v103[1].Linkage.Blink;
                        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v117->Linkage.Flink->Blink != v117
                          || (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v120->Flink != v117 )
                        {
                          __fastfail(3u);
                        }
                        v120->Flink = v119;
                        v119->Blink = v120;
                      }
                      else
                      {
                        RtlCleanupTimerWheelEntry(v118, &v103[1], v152);
                      }
                      v117->Linkage.Flink = 0LL;
                      v103[1].Linkage.Blink = 0LL;
                      v103[1].Signature = 0LL;
                      RtlInitializeTimerWheelEntry(0LL, &v103[1], 0LL, 0LL);
                    }
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v90[2].DivisorMask);
                    v90[2].NonEmptyBuckets -= LODWORD(v103[3].Linkage.Flink);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v90[2].DivisorMask);
                    v103[2].Linkage.Blink = 0LL;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v103[2]);
                  KeReleaseSpinLock((PKSPIN_LOCK)&v90->Flags, v115);
                  if ( LODWORD(v103[2].Signature) == 1 )
                  {
                    v121 = v103[8].Signature;
                    if ( v121 )
                    {
                      WfpFreeReassemblyContext(v121);
                      v103[8].Signature = 0LL;
                    }
                    v122 = (_SLIST_ENTRY *)v103[8].Linkage.Flink;
                    if ( v122 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v122 )
                      IPSecDestroyInboundPacketContext(v122);
                    v103[8].Linkage.Flink = 0LL;
                    v123 = (_QWORD *)v103[4].Signature;
                    while ( v123 )
                    {
                      v124 = v123;
                      v123 = (_QWORD *)*v123;
                      ExFreePoolWithTag(v124, 0);
                    }
                    v125 = v103[5].Linkage.Blink;
                    while ( v125 )
                    {
                      v126 = v125;
                      v125 = v125->Flink;
                      ExFreePoolWithTag(v126, 0);
                    }
                    v127 = v103[4].Linkage.Flink;
                    if ( v127 )
                      ExFreePoolWithTag(v127, 0);
                    ExFreePoolWithTag(v103, 0);
                  }
                  else
                  {
                    IppDeleteFragmentGroup(v103);
                  }
                }
                goto LABEL_229;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v103[2]);
              v103 = 0LL;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v90->Flags, v135);
            goto LABEL_200;
          }
        }
        else
        {
          if ( v12 > v81 )
          {
            p_Flink = &NextEntryHashTable[5].Linkage.Blink;
            v94 = NextEntryHashTable[5].Linkage.Blink;
            if ( !v94 )
            {
LABEL_155:
              HIWORD(NextEntryHashTable[7].Linkage.Blink) = v12 + v80;
LABEL_156:
              v77->Flink = *p_Flink;
              *p_Flink = v77;
              v96 = WORD1(NextEntryHashTable[7].Signature);
              LOWORD(v96) = v96 + 1;
              WORD1(NextEntryHashTable[7].Signature) = v96;
              if ( (unsigned __int16)v96 > LOWORD(Blink[1283].Blink) )
              {
                v97 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    19LL,
                    &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids,
                    (unsigned __int16)v96);
                }
                IppLogThrottledEvent(v97, v96, &Blink[1283]);
                goto LABEL_99;
              }
              goto LABEL_143;
            }
            while ( 1 )
            {
              v95 = WORD1(v94->Blink);
              if ( v12 < v95 )
                break;
              if ( v95 >= v12 )
              {
                if ( v80 != LOWORD(v94->Blink) )
                  goto LABEL_169;
                goto LABEL_163;
              }
              if ( v95 + (unsigned int)LOWORD(v94->Blink) > v12 )
                goto LABEL_169;
              p_Flink = &v94->Flink;
              v94 = v94->Flink;
              if ( !v94 )
                goto LABEL_155;
            }
            if ( v12 + (unsigned int)v80 <= WORD1(v94->Blink) )
              goto LABEL_156;
          }
          else if ( v12 + (unsigned int)v80 <= v81 )
          {
LABEL_163:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
            }
            ExFreePoolWithTag(v77, 0);
            KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v130);
            goto LABEL_242;
          }
LABEL_169:
          ExFreePoolWithTag(v77, 0);
        }
        v63 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_99;
        }
        v64 = 17LL;
LABEL_98:
        WPP_SF_(*((_QWORD *)v63 + 3), v64, &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
        goto LABEL_99;
      }
    }
    v63 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_99;
    }
    v64 = 16LL;
    goto LABEL_98;
  }
  v63 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v64 = 13LL;
    goto LABEL_98;
  }
LABEL_99:
  IppDeleteFromReassemblySet(&Blink[1276], NextEntryHashTable, v130);
LABEL_242:
  v128 = *(_QWORD *)(v2 + 8);
  if ( v128 )
    *(_DWORD *)(v128 + 140) = -1073741285;
LABEL_230:
  *(_DWORD *)(v2 + 44) = 59;
}
