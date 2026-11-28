/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01994EC (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0199A2C (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppCreateLocalTemporaryAddress @ 0x1C0004408 (IppCreateLocalTemporaryAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C00668E0 (CopyPrefix.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qsqqbqqqqqqqq @ 0x1C0175E08 (McTemplateK0qsqqbqqqqqqqq.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        PRTL_AVL_TABLE *a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  void *v8; // r12
  unsigned __int8 v10; // si
  int v11; // r15d
  PRTL_AVL_TABLE *v12; // rax
  PRTL_AVL_TABLE *v13; // rbx
  __int64 v14; // rbx
  __int64 **v15; // r15
  unsigned int v16; // edx
  char *v17; // r9
  char *v18; // r8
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
  __int64 v34; // r9
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v37; // rax
  char *v38; // rbx
  __int64 v39; // r9
  __int64 v40; // r10
  __int64 *v41; // rax
  int v42; // r14d
  char v43; // r11
  __int64 v44; // r15
  int v45; // ecx
  unsigned int v46; // eax
  char v48; // [rsp+81h] [rbp-7Fh]
  char v50; // [rsp+88h] [rbp-78h]
  char v51; // [rsp+8Ch] [rbp-74h]
  unsigned int v52; // [rsp+90h] [rbp-70h]
  _BYTE *v53; // [rsp+98h] [rbp-68h]
  _DWORD *v54; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h] BYREF
  void *Src; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h] BYREF
  ULONG RestartKey[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-20h] BYREF
  char v60[16]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = a7;
  v10 = a3;
  v11 = a4;
  v52 = BYTE3(a1[5]->BalancedRoot.LeftChild);
  Src = a7;
  v48 = 1;
  memset(RestartKey, 0, sizeof(RestartKey));
  v12 = a1 + 75;
  while ( v12[1] )
  {
    v13 = *(PRTL_AVL_TABLE **)&RestartKey[2];
    if ( !*(_QWORD *)&RestartKey[2] )
      v13 = (PRTL_AVL_TABLE *)*v12;
    if ( v13 == v12 )
    {
      *(_QWORD *)&RestartKey[2] = 0LL;
      v13 = 0LL;
    }
    else
    {
      *(_QWORD *)&RestartKey[2] = *v13;
    }
LABEL_7:
    if ( !v13 )
      goto LABEL_34;
    v14 = (__int64)(v13 - 9);
    v12 = a1 + 75;
    v54 = (_DWORD *)v14;
    if ( *(_DWORD *)(v14 + 104) )
    {
      v15 = (__int64 **)(v14 + 16);
      v16 = v10;
      v17 = (char *)a2;
      v18 = **(char ***)(v14 + 16);
      while ( v16 > 8 )
      {
        v19 = *v17++;
        v20 = *v18++;
        v21 = v20 == v19;
        v12 = a1 + 75;
        if ( !v21 )
          goto LABEL_32;
        v16 -= 8;
      }
      if ( v16 )
      {
        v12 = a1 + 75;
        if ( (unsigned __int8)*v18 >> (8 - v16) != (unsigned __int8)*v17 >> (8 - v16) )
        {
LABEL_32:
          v11 = a4;
          continue;
        }
      }
      v22 = (_BYTE *)(v14 + 60);
      v53 = (_BYTE *)(v14 + 60);
      if ( (*(_DWORD *)(v14 + 60) & 0xF0) == 0x40 )
      {
        v14 = (__int64)v54;
        v23 = v54[36];
        v24 = v54[35];
        v50 = v23;
        v25 = v54[37];
        v26 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v51 = v25;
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
        v54[36] = v27;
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
        *(_DWORD *)(v14 + 140) = v28;
        *(_DWORD *)(v14 + 148) = v26;
        if ( (dword_1C01F6F34 & 2) != 0 )
        {
          v39 = *(_QWORD *)(v14 + 8);
          v40 = *(_QWORD *)(*(_QWORD *)v39 + 40LL);
          if ( (int *)v40 == &Ipv4Global )
          {
            v41 = *v15;
            v42 = 0;
            v43 = 4;
            v44 = 0LL;
            v45 = *(_DWORD *)*v41;
          }
          else
          {
            v43 = 6;
            LOBYTE(v45) = 0;
            v42 = *(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 6LL);
            v44 = **v15;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v39 + 404) & 2) != 0) )
          {
            McTemplateK0qsqqbqqqqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v28,
              v27,
              *(_DWORD *)(v39 + 8),
              *(_QWORD *)(v40 + 8),
              v42,
              v45,
              v44,
              v43,
              v26,
              v51,
              v24,
              v50,
              v26,
              v28,
              v27);
          }
          v22 = v53;
        }
        v11 = a4;
        if ( a4 > 0x3840 || (v46 = *(_DWORD *)(v14 + 140), a4 > v46) || a6 )
        {
          *(_DWORD *)(v14 + 140) = a4;
        }
        else if ( v46 > 0x3840 )
        {
          *(_DWORD *)(v14 + 140) = 14400;
        }
        v21 = *v22 == 69;
        *(_DWORD *)(v14 + 144) = a5;
        if ( v21 )
        {
          v30 = v26 - *(_DWORD *)(v14 + 152);
          v31 = *(_DWORD *)(v14 + 140);
          v32 = dword_1C01ED754;
          if ( v31 > dword_1C01ED750 || v30 > dword_1C01ED750 - v31 )
          {
            if ( dword_1C01ED750 <= v30 )
              *(_DWORD *)(v14 + 140) = 0;
            else
              *(_DWORD *)(v14 + 140) = dword_1C01ED750 - v30;
          }
          if ( a5 > v32 || v30 > v32 - a5 )
          {
            if ( v32 <= v30 )
              *(_DWORD *)(v14 + 144) = 0;
            else
              *(_DWORD *)(v14 + 144) = v32 - v30;
          }
        }
        v29 = *(_DWORD *)(v14 + 144);
        if ( *(_DWORD *)(v14 + 140) < v29 )
          v29 = *(_DWORD *)(v14 + 140);
        *(_DWORD *)(v14 + 144) = v29;
        IppHandleAddressLifetimeTimeout(v14, (unsigned int)v26);
        v8 = Src;
        v10 = a3;
      }
      else
      {
        v11 = a4;
      }
      v12 = a1 + 75;
      if ( *v22 == 68 )
      {
        v12 = a1 + 75;
        if ( *(_DWORD *)(v14 + 140) )
        {
          v48 = 0;
          memmove(
            (void *)(v14 + 172),
            v8,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL));
          v12 = a1 + 75;
        }
      }
    }
  }
  AllocateRoutine_low = LODWORD((*v12)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*v12)->FreeRoutine;
  v37 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *v12,
                  0LL,
                  0LL,
                  1u,
                  (PVOID *)&RestartKey[2],
                  RestartKey,
                  (char *)&RestartKey[4] - AllocateRoutine_low);
  v38 = v37;
  if ( v37 )
  {
    memmove(&RestartKey[4], &v37[AllocateRoutine_low], FreeRoutine);
    v10 = a3;
    v13 = (PRTL_AVL_TABLE *)(v38 - 32);
    goto LABEL_7;
  }
LABEL_34:
  if ( v48 )
  {
    if ( v11 )
    {
      v59 = *(_OWORD *)a2;
      memmove(&v60[-(v52 >> 3)], a1 + 66, v52 >> 3);
      if ( (int)IppFindOrCreateLocalAddress(
                  *(_QWORD *)&(*a1)->WhichOrderedElement,
                  (char *)&v59,
                  1u,
                  (__int64)a1,
                  68,
                  a5,
                  v11,
                  a3,
                  0,
                  0LL,
                  0,
                  0LL,
                  (__int64 *)&v54) >= 0 )
      {
        v33 = (__int64)v54;
        memmove(v54 + 43, v8, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL));
        IppDereferenceLocalAddress(v33);
        if ( ((_BYTE)a1[50] & 2) != 0 )
        {
          CopyPrefix(v60, a2, a3, 0x10u);
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)&(*a1)->WhichOrderedElement,
                      v60,
                      2u,
                      (__int64)a1,
                      68,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL)
                                                        + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      &v57) >= 0 )
            IppDereferenceLocalAddress(v57);
        }
        if ( (*(_BYTE *)a2 != 0xFE || (*(_BYTE *)(a2 + 1) & 0xC0) != 0xC0)
          && (int)IppCreateLocalTemporaryAddress((_QWORD *)a2, (__int64)a1, v33, v34, (__int64)&v55) >= 0 )
        {
          memmove(
            (void *)(v55 + 172),
            v8,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL));
          IppDereferenceLocalAddress(v55);
        }
      }
    }
  }
}
