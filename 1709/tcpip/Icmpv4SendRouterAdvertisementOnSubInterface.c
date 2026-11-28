/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01914DC
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C0191118 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C019146C (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01919DC (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r14
  unsigned int v4; // edi
  __int16 v5; // ax
  __int16 v6; // r10
  char v7; // r11
  char v8; // r13
  unsigned int v9; // r12d
  __int64 v10; // r15
  char v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int16 v15; // si
  unsigned int v16; // r12d
  unsigned int v17; // ebx
  __int16 v18; // bx
  __int64 v19; // r15
  unsigned __int16 v20; // si
  int NextAddress; // eax
  _DWORD *v22; // rdi
  int v23; // r13d
  unsigned __int16 v24; // di
  __int64 v25; // rdx
  int v26; // eax
  unsigned __int16 v27; // si
  PRTL_AVL_TABLE *v28; // rcx
  unsigned __int16 v29; // di
  __int64 v30; // r8
  int v31; // eax
  int v32; // [rsp+30h] [rbp-81h]
  __int64 v33; // [rsp+40h] [rbp-71h]
  __int64 v34; // [rsp+48h] [rbp-69h]
  __int64 v35; // [rsp+48h] [rbp-69h]
  __int64 v36; // [rsp+48h] [rbp-69h]
  __int64 v37; // [rsp+50h] [rbp-61h]
  __int64 v38; // [rsp+58h] [rbp-59h] BYREF
  _DWORD *v39; // [rsp+60h] [rbp-51h] BYREF
  unsigned int Parent; // [rsp+68h] [rbp-49h] BYREF
  __int64 v41; // [rsp+70h] [rbp-41h] BYREF
  int v42; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v43; // [rsp+7Ch] [rbp-35h]
  int v44; // [rsp+80h] [rbp-31h]
  PRTL_AVL_TABLE *v45; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v46; // [rsp+90h] [rbp-21h] BYREF
  __int64 v47; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v48[3]; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v49[80]; // [rsp+B8h] [rbp+7h] BYREF
  KIRQL v53; // [rsp+130h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v45 = 0LL;
  v6 = *((_WORD *)v3 + 61);
  v7 = *((_BYTE *)v3 + 400);
  v44 = (unsigned __int16)(v6 + 20);
  Parent = (unsigned __int16)(v6 + v5) - v44;
  if ( Parent <= 0x10 )
    LODWORD(v41) = 16;
  else
    LODWORD(v41) = (unsigned __int16)(v5 - 20);
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v8 = 1;
    v43 = *((_DWORD *)v3 + 193);
    v9 = 256;
  }
  else
  {
    v8 = 0;
    v43 = 0;
    v9 = -1;
  }
  v10 = *v3;
  HIDWORD(v38) = v9;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 192), &v46, &v53);
  v42 = 1;
  memset(v48, 0, sizeof(v48));
  do
  {
    LOWORD(v32) = 0;
    LODWORD(v39) = PtEnumOverTable(*(_QWORD *)(v10 + 512), 0LL, 0LL, v48, 0LL, v32, &v42, &v47, v34, v37, v38);
    if ( !v42 )
      break;
    PtGetKey(v47, v49, &v38);
    v11 = 32;
    if ( (unsigned __int16)v38 <= 0x20u )
      v11 = v38;
    v12 = v47;
    do
    {
      v13 = *(_QWORD *)(v12 + 8) - 8LL;
      if ( (*(_BYTE *)(v12 + 28) & 2) != 0 && !v11 && *(__int64 **)(v12 + 48) != v3 )
      {
        v8 = 1;
        if ( *(_DWORD *)(v12 + 100) > v4 )
          v4 = *(_DWORD *)(v12 + 100);
        if ( *(_DWORD *)(v12 + 108) < v9 )
          v9 = *(_DWORD *)(v12 + 108);
      }
      v12 = *(_QWORD *)(v12 + 8) - 8LL;
    }
    while ( v13 != v47 );
    HIDWORD(v38) = v9;
  }
  while ( (_DWORD)v39 != -1073741197 );
  RtlReleaseScalableReadLock(v10 + 192, v46, v53);
  v14 = v43;
  v15 = v41;
  v16 = Parent;
  if ( v8 )
  {
    if ( (v3[50] & 8) == 0 )
    {
      v14 = *((_DWORD *)v3 + 193);
      if ( v4 < v14 )
        v14 = v4;
    }
    if ( v14 == -1 || (v17 = v14 >> 1, v17 > 0xFFFF) )
      LOWORD(v17) = -1;
    v18 = __ROR2__(v17, 8);
    v19 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
            (unsigned int)&v39,
            (unsigned int)&v41,
            v44,
            (unsigned __int16)v41,
            v18);
    if ( v19 )
    {
      v20 = v15 - 8;
      *((_DWORD *)v3 + 122) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (PRTL_AVL_TABLE *)v3 + 75, &v45);
      v22 = v39;
      if ( NextAddress >= 0 )
      {
        v23 = HIDWORD(v38);
        do
        {
          if ( v20 < 8u )
          {
            v24 = (_WORD)v22 - v19;
            v35 = v41;
            v25 = *(_QWORD *)(v41 + 8);
            v26 = *(_DWORD *)(v25 + 24) - v24;
            *(_DWORD *)(v25 + 24) = v24;
            *(_DWORD *)(v25 + 88) += v26;
            IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, 1u, v19, v33, v35);
            ++dword_1C01E8B20;
            ++dword_1C01E8B4C;
            v27 = v16;
            if ( v16 <= 0x10 )
              v27 = 16;
            v19 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v39,
                    (unsigned int)&v41,
                    v44,
                    v27,
                    v18);
            if ( !v19 )
            {
              IppDereferenceLocalAddress((__int64)v45);
              return;
            }
            v22 = v39;
            v20 = v27 - 8;
          }
          v28 = v45;
          *v22 = v45[2]->BalancedRoot.Parent->Parent;
          v22[1] = _byteswap_ulong(0x7FFFFFFF - v23);
          Parent = (unsigned int)v28[2]->BalancedRoot.Parent->Parent;
          IppDereferenceLocalAddress((__int64)v28);
          ++*(_BYTE *)(v19 + 4);
          v45 = 0LL;
          v22 += 2;
          v20 -= 8;
          v39 = v22;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &Parent, (PRTL_AVL_TABLE *)v3 + 75, &v45) >= 0 );
      }
      v29 = (_WORD)v22 - v19;
      v36 = v41;
      v30 = *(_QWORD *)(v41 + 8);
      v31 = *(_DWORD *)(v30 + 24) - v29;
      *(_DWORD *)(v30 + 24) = v29;
      *(_DWORD *)(v30 + 88) += v31;
      IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, 1u, v19, v33, v36);
      ++dword_1C01E8B20;
      ++dword_1C01E8B4C;
    }
  }
}
