/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00262D0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0181FD8 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0182060 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0094694 (IppCreateLocalTemporaryAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C00ADCF4 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qsqqbqqqqqqqq @ 0x1C016579C (Template_qsqqbqqqqqqqq.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  void *v8; // r12
  unsigned __int8 v10; // si
  unsigned int v11; // r15d
  PRTL_AVL_TABLE *v12; // rax
  PRTL_AVL_TABLE **v13; // rbx
  PRTL_AVL_TABLE **v14; // rbx
  __int64 **v15; // r15
  unsigned int v16; // edx
  char *v17; // r9
  char *v18; // r10
  char v19; // al
  char v20; // cl
  bool v21; // zf
  _BYTE *v22; // r14
  unsigned int v23; // ecx
  unsigned int v24; // r12d
  int v25; // edx
  unsigned __int64 v26; // rsi
  int v27; // r8d
  int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  __int64 v33; // rbx
  int v34; // r9d
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  PRTL_AVL_TABLE *v37; // rbx
  PRTL_AVL_TABLE *v38; // r9
  __int64 v39; // r10
  __int64 *v40; // rax
  int v41; // r14d
  char v42; // r11
  __int64 v43; // r15
  int v44; // ecx
  unsigned int v45; // eax
  int RestartKey; // [rsp+20h] [rbp-E0h]
  int RestartKeya; // [rsp+20h] [rbp-E0h]
  int v49; // [rsp+40h] [rbp-C0h]
  int v50; // [rsp+40h] [rbp-C0h]
  int v51; // [rsp+50h] [rbp-B0h]
  int v52; // [rsp+50h] [rbp-B0h]
  char v54; // [rsp+81h] [rbp-7Fh]
  char v56; // [rsp+88h] [rbp-78h]
  char v57; // [rsp+8Ch] [rbp-74h]
  unsigned int v58; // [rsp+90h] [rbp-70h]
  _BYTE *v59; // [rsp+98h] [rbp-68h]
  PRTL_AVL_TABLE **v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h] BYREF
  void *Src; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h] BYREF
  ULONG DeleteCount[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v66[16]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = a7;
  v10 = a3;
  v11 = a4;
  v58 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 11LL);
  Src = a7;
  v54 = 1;
  memset(DeleteCount, 0, sizeof(DeleteCount));
  v12 = (PRTL_AVL_TABLE *)(a1 + 600);
  while ( v12[1] )
  {
    v13 = *(PRTL_AVL_TABLE ***)&DeleteCount[2];
    if ( !*(_QWORD *)&DeleteCount[2] )
      v13 = (PRTL_AVL_TABLE **)*v12;
    if ( v13 == (PRTL_AVL_TABLE **)v12 )
    {
      *(_QWORD *)&DeleteCount[2] = 0LL;
      v13 = 0LL;
    }
    else
    {
      v12 = *v13;
      *(_QWORD *)&DeleteCount[2] = *v13;
    }
LABEL_7:
    if ( !v13 )
      goto LABEL_34;
    v14 = v13 - 9;
    v12 = (PRTL_AVL_TABLE *)(a1 + 600);
    v60 = v14;
    if ( *((_DWORD *)v14 + 26) )
    {
      v15 = (__int64 **)(v14 + 2);
      v16 = v10;
      v17 = a2;
      v18 = (char *)*v14[2];
      while ( v16 > 8 )
      {
        v19 = *v17++;
        v20 = *v18++;
        v21 = v20 == v19;
        v12 = (PRTL_AVL_TABLE *)(a1 + 600);
        if ( !v21 )
          goto LABEL_32;
        v16 -= 8;
      }
      if ( v16 )
      {
        v12 = (PRTL_AVL_TABLE *)(a1 + 600);
        if ( (unsigned __int8)*v18 >> (8 - v16) != (unsigned __int8)*v17 >> (8 - v16) )
        {
LABEL_32:
          v11 = a4;
          continue;
        }
      }
      v22 = (char *)v14 + 60;
      v59 = (char *)v14 + 60;
      if ( (*((_DWORD *)v14 + 15) & 0xF0) == 0x40 )
      {
        v14 = v60;
        v23 = *((_DWORD *)v60 + 36);
        v24 = *((_DWORD *)v60 + 35);
        v56 = v23;
        v25 = *((_DWORD *)v60 + 37);
        v26 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v57 = v25;
        if ( v23 == -1 )
        {
          v27 = -1;
        }
        else if ( (int)v26 - v25 >= v23 )
        {
          v27 = 0;
        }
        else
        {
          v27 = v23 - (v26 - v25);
        }
        *((_DWORD *)v60 + 36) = v27;
        if ( v24 == -1 )
        {
          v28 = -1;
        }
        else if ( (int)v26 - v25 >= v24 )
        {
          v28 = 0;
        }
        else
        {
          v28 = v24 - (v26 - v25);
        }
        *((_DWORD *)v14 + 35) = v28;
        *((_DWORD *)v14 + 37) = v26;
        if ( (dword_1C01CFF34 & 2) != 0 )
        {
          v38 = v14[1];
          v39 = *(_QWORD *)&(*v38)->WhichOrderedElement;
          if ( (int *)v39 == &Ipv4Global )
          {
            v40 = *v15;
            v41 = 0;
            v42 = 4;
            v43 = 0LL;
            v44 = *(_DWORD *)*v40;
          }
          else
          {
            v42 = 6;
            v44 = 0;
            v41 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
            v43 = **v15;
          }
          if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v38 + 404) & 2) != 0) )
            Template_qsqqbqqqqqqqq(
              v44,
              v28,
              v27,
              *((_DWORD *)v38 + 2),
              *(_QWORD *)(v39 + 8),
              v41,
              v44,
              v43,
              v42,
              v26,
              v57,
              v24,
              v56,
              v26,
              v28,
              v27);
          v22 = v59;
        }
        v11 = a4;
        if ( a4 > 0x3840 || (v45 = *((_DWORD *)v14 + 35), a4 > v45) || a6 )
        {
          *((_DWORD *)v14 + 35) = a4;
        }
        else if ( v45 > 0x3840 )
        {
          *((_DWORD *)v14 + 35) = 14400;
        }
        v21 = *v22 == 69;
        *((_DWORD *)v14 + 36) = a5;
        if ( v21 )
        {
          v30 = v26 - *((_DWORD *)v14 + 38);
          v31 = *((_DWORD *)v14 + 35);
          v32 = dword_1C01C6744;
          if ( v31 > dword_1C01C6740 || v30 > dword_1C01C6740 - v31 )
          {
            if ( dword_1C01C6740 <= v30 )
              *((_DWORD *)v14 + 35) = 0;
            else
              *((_DWORD *)v14 + 35) = dword_1C01C6740 - v30;
          }
          if ( a5 > v32 || v30 > v32 - a5 )
          {
            if ( v32 <= v30 )
              *((_DWORD *)v14 + 36) = 0;
            else
              *((_DWORD *)v14 + 36) = v32 - v30;
          }
        }
        v29 = *((_DWORD *)v14 + 36);
        if ( *((_DWORD *)v14 + 35) < v29 )
          v29 = *((_DWORD *)v14 + 35);
        *((_DWORD *)v14 + 36) = v29;
        IppHandleAddressLifetimeTimeout(v14, (unsigned int)v26);
        v8 = Src;
        v10 = a3;
      }
      else
      {
        v11 = a4;
      }
      v12 = (PRTL_AVL_TABLE *)(a1 + 600);
      if ( *v22 == 68 )
      {
        v12 = (PRTL_AVL_TABLE *)(a1 + 600);
        if ( *((_DWORD *)v14 + 35) )
        {
          v54 = 0;
          memmove(
            (char *)v14 + 172,
            v8,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          v12 = (PRTL_AVL_TABLE *)(a1 + 600);
        }
      }
    }
  }
  AllocateRoutine_low = LODWORD((*v12)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*v12)->FreeRoutine;
  v12 = (PRTL_AVL_TABLE *)RtlEnumerateGenericTableLikeADirectory(
                            *v12,
                            0LL,
                            0LL,
                            1u,
                            (PVOID *)&DeleteCount[2],
                            DeleteCount,
                            (char *)&DeleteCount[4] - AllocateRoutine_low);
  v37 = v12;
  if ( v12 )
  {
    LOBYTE(v12) = (unsigned __int8)memmove(&DeleteCount[4], (char *)v12 + AllocateRoutine_low, FreeRoutine);
    v10 = a3;
    v13 = (PRTL_AVL_TABLE **)(v37 - 4);
    goto LABEL_7;
  }
LABEL_34:
  if ( v54 )
  {
    if ( v11 )
    {
      v65 = *(_OWORD *)a2;
      memmove(&v66[-(v58 >> 3)], (const void *)(a1 + 528), v58 >> 3);
      LOBYTE(v51) = 0;
      LOBYTE(v49) = 0;
      LOBYTE(RestartKey) = 68;
      LODWORD(v12) = IppFindOrCreateLocalAddress(
                       *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                       &v65,
                       1LL,
                       a1,
                       RestartKey,
                       a5,
                       v11,
                       a3,
                       v49,
                       0LL,
                       v51,
                       0LL,
                       &v60);
      if ( (int)v12 >= 0 )
      {
        v33 = (__int64)v60;
        memmove(
          (char *)v60 + 172,
          v8,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
        IppDereferenceLocalAddress(v33);
        if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
        {
          CopyPrefix(v66, a2, a3, 16LL);
          LOBYTE(v52) = 0;
          LOBYTE(v50) = 0;
          LOBYTE(RestartKeya) = 68;
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      v66,
                      2LL,
                      a1,
                      RestartKeya,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      v50,
                      0LL,
                      v52,
                      0LL,
                      &v63) >= 0 )
            IppDereferenceLocalAddress(v63);
        }
        if ( *a2 != -2 || (LOBYTE(v12) = a2[1] & 0xC0, (_BYTE)v12 != 0xC0) )
        {
          LODWORD(v12) = IppCreateLocalTemporaryAddress((_DWORD)a2, a1, v33, v34, (__int64)&v61);
          if ( (int)v12 >= 0 )
          {
            memmove(
              (void *)(v61 + 172),
              v8,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
            LOBYTE(v12) = IppDereferenceLocalAddress(v61);
          }
        }
      }
    }
  }
  return (char)v12;
}
