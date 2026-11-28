/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0188154 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C018862C (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C004F364 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C0093338 (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0093AC4 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *Src)
{
  __int64 v7; // rax
  void *v9; // r14
  unsigned __int8 v11; // r15
  PRTL_AVL_TABLE *v13; // r12
  PRTL_AVL_TABLE *v14; // rcx
  PRTL_AVL_TABLE *v15; // rbx
  bool v16; // zf
  char *v17; // r9
  unsigned int v18; // edx
  _RTL_BALANCED_LINKS *Parent; // r10
  char v20; // cl
  char v21; // al
  __int64 v22; // rbx
  void *v23; // r15
  int v24; // r9d
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v27; // rax
  char *v28; // rbx
  char v29; // [rsp+70h] [rbp-71h]
  void *v31; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-61h]
  __int64 v33; // [rsp+88h] [rbp-59h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-51h] BYREF
  ULONG RestartKey[8]; // [rsp+A0h] [rbp-41h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-21h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-11h] BYREF

  v7 = *(_QWORD *)(a1 + 40);
  v9 = Src;
  v11 = a3;
  v31 = Src;
  v32 = *(unsigned __int8 *)(v7 + 11);
  v29 = 1;
  memset(RestartKey, 0, sizeof(RestartKey));
  v13 = (PRTL_AVL_TABLE *)(a1 + 600);
LABEL_2:
  while ( *(_QWORD *)(a1 + 608) )
  {
    v14 = *(PRTL_AVL_TABLE **)&RestartKey[2];
    if ( !*(_QWORD *)&RestartKey[2] )
      v14 = (PRTL_AVL_TABLE *)*v13;
    if ( v14 == v13 )
    {
      *(_QWORD *)&RestartKey[2] = 0LL;
      v14 = 0LL;
    }
    else
    {
      *(_QWORD *)&RestartKey[2] = *v14;
    }
LABEL_7:
    if ( !v14 )
      goto LABEL_21;
    v15 = v14 - 9;
    v16 = *((_DWORD *)v14 + 8) == 0;
    v34[0] = v14 - 9;
    if ( !v16 )
    {
      v17 = a2;
      v18 = v11;
      Parent = v15[2]->BalancedRoot.Parent;
      while ( v18 > 8 )
      {
        v20 = (char)Parent->Parent;
        Parent = (_RTL_BALANCED_LINKS *)((char *)Parent + 1);
        v21 = *v17++;
        if ( v20 != v21 )
          goto LABEL_2;
        v18 -= 8;
      }
      if ( !v18 || LOBYTE(Parent->Parent) >> (8 - v18) == (unsigned __int8)*v17 >> (8 - v18) )
      {
        if ( (*((_DWORD *)v15 + 15) & 0xF0) == 0x40 )
        {
          LOBYTE(v17) = a6;
          Ipv6pUpdateLifetimeForAutoConfiguredAddress(v15, a4, a5, v17);
        }
        if ( *((_BYTE *)v15 + 60) == 68 )
        {
          if ( *((_DWORD *)v15 + 35) )
          {
            v29 = 0;
            memmove(
              (char *)v15 + 172,
              v9,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          }
        }
      }
    }
  }
  AllocateRoutine_low = LODWORD((*v13)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*v13)->FreeRoutine;
  v27 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *v13,
                  0LL,
                  0LL,
                  1u,
                  (PVOID *)&RestartKey[2],
                  RestartKey,
                  (char *)&RestartKey[4] - AllocateRoutine_low);
  v28 = v27;
  if ( v27 )
  {
    memmove(&RestartKey[4], &v27[AllocateRoutine_low], FreeRoutine);
    v9 = v31;
    v14 = (PRTL_AVL_TABLE *)(v28 - 32);
    v11 = a3;
    goto LABEL_7;
  }
LABEL_21:
  if ( v29 )
  {
    if ( a4 )
    {
      v36 = *(_OWORD *)a2;
      memmove((char *)&v37 - (v32 >> 3), (const void *)(a1 + 528), v32 >> 3);
      if ( (int)IppFindOrCreateLocalAddress(
                  *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                  (unsigned int)&v36,
                  1,
                  a1,
                  68,
                  a5,
                  a4,
                  a3,
                  0,
                  0LL,
                  0,
                  0LL,
                  (__int64)v34) >= 0 )
      {
        v22 = v34[0];
        v23 = v31;
        memmove(
          (void *)(v34[0] + 172LL),
          v31,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
        IppDereferenceLocalAddress(v22);
        if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
        {
          CopyPrefix(v34, a2, a3, 16LL);
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      (unsigned int)v34,
                      2,
                      a1,
                      68,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v31) >= 0 )
            IppDereferenceLocalAddress((__int64)v31);
        }
        if ( (*a2 != -2 || (a2[1] & 0xC0) != 0xC0)
          && (int)IppCreateLocalTemporaryAddress((_DWORD)a2, a1, v22, v24, (__int64)&v33) >= 0 )
        {
          memmove(
            (void *)(v33 + 172),
            v23,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          IppDereferenceLocalAddress(v33);
        }
      }
    }
  }
}
