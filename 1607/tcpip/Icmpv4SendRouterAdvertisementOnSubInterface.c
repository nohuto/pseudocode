/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA98
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C017CA2C (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppTicksToSeconds @ 0x1C00A5C58 (IppTicksToSeconds.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C017CF98 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  unsigned int v4; // r14d
  __int16 v5; // ax
  __int16 v6; // r9
  char v7; // r11
  char v8; // r12
  unsigned int v9; // r13d
  __int64 v10; // r15
  char v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // di
  unsigned int v15; // ebx
  unsigned __int64 v16; // r13
  unsigned int v17; // eax
  __int16 v18; // r15
  __int16 v19; // r15
  __int64 v20; // r14
  unsigned __int16 v21; // di
  int NextAddress; // eax
  _DWORD *v23; // rbx
  unsigned int v24; // r12d
  __int64 v25; // rdx
  int v26; // ecx
  unsigned __int16 v27; // di
  char *v28; // rcx
  __int64 v29; // r8
  int v30; // edx
  int v31; // [rsp+30h] [rbp-81h]
  KIRQL NewIrql; // [rsp+40h] [rbp-71h]
  int v33; // [rsp+48h] [rbp-69h]
  __int64 v34; // [rsp+48h] [rbp-69h]
  __int64 v35; // [rsp+48h] [rbp-69h]
  unsigned __int16 v36[2]; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-55h]
  _DWORD *v38; // [rsp+60h] [rbp-51h] BYREF
  int v39; // [rsp+68h] [rbp-49h] BYREF
  __int64 v40; // [rsp+70h] [rbp-41h] BYREF
  int v41; // [rsp+78h] [rbp-39h] BYREF
  int v42; // [rsp+7Ch] [rbp-35h]
  int v43; // [rsp+80h] [rbp-31h]
  char *v44; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v45; // [rsp+90h] [rbp-21h] BYREF
  KIRQL v46[8]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v47[3]; // [rsp+A0h] [rbp-11h] BYREF
  char v48[80]; // [rsp+B8h] [rbp+7h] BYREF
  KIRQL v52; // [rsp+130h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v44 = 0LL;
  v6 = *((_WORD *)v3 + 61);
  v7 = *((_BYTE *)v3 + 400);
  v43 = (unsigned __int16)(v6 + 20);
  v39 = (unsigned __int16)(v6 + v5) - v43;
  if ( (unsigned __int64)v39 <= 0x10 )
    v42 = 16;
  else
    v42 = (unsigned __int16)(v5 - 20);
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v8 = 1;
    LODWORD(v40) = *((_DWORD *)v3 + 193);
    v9 = 256;
  }
  else
  {
    v8 = 0;
    LODWORD(v40) = 0;
    v9 = -1;
  }
  v10 = *v3;
  v37 = v9;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 192), &v45, &v52);
  v41 = 1;
  memset(v47, 0, sizeof(v47));
  do
  {
    LOWORD(v31) = 0;
    LODWORD(v38) = PtEnumOverTable(*(_QWORD *)(v10 + 512), 0LL, 0LL, v47, 0LL, v31, &v41, v46, v33);
    if ( !v41 )
      break;
    PtGetKey(*(_QWORD *)v46, v48, v36);
    v11 = 32;
    if ( v36[0] <= 0x20u )
      v11 = v36[0];
    v12 = *(_QWORD *)v46;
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
    while ( v13 != *(_QWORD *)v46 );
    v37 = v9;
  }
  while ( (_DWORD)v38 != -1073741197 );
  RtlReleaseScalableReadLock(v10 + 192, v45, v52);
  v14 = v42;
  v15 = v40;
  v16 = v39;
  if ( v8 )
  {
    if ( (v3[50] & 8) == 0 )
    {
      v15 = *((_DWORD *)v3 + 193);
      if ( v4 < v15 )
        v15 = v4;
    }
    v17 = IppTicksToSeconds(v15);
    v18 = v17;
    if ( v17 > 0xFFFF )
      v18 = -1;
    v19 = __ROR2__(v18, 8);
    v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader((unsigned int)&v38, (unsigned int)&v40, v43, v14, v19);
    if ( v20 )
    {
      v21 = v14 - 8;
      *((_DWORD *)v3 + 122) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, v3 + 75, &v44);
      v23 = v38;
      if ( NextAddress >= 0 )
      {
        v24 = v37;
        do
        {
          if ( v21 < 8u )
          {
            v34 = v40;
            v25 = *(_QWORD *)(v40 + 8);
            v26 = *(_DWORD *)(v25 + 24) - (unsigned __int16)((_WORD)v23 - v20);
            *(_DWORD *)(v25 + 24) -= v26;
            *(_DWORD *)(v25 + 88) += v26;
            IppSendDirect(v3, a1, 0LL, a2, a3, 1u, v20, NewIrql, v34);
            ++dword_1C01C1B18;
            ++dword_1C01C1B44;
            v27 = v16;
            if ( v16 <= 0x10 )
              v27 = 16;
            v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v38,
                    (unsigned int)&v40,
                    v43,
                    v27,
                    v19);
            if ( !v20 )
            {
              IppDereferenceLocalAddress((__int64)v44);
              return;
            }
            v23 = v38;
            v21 = v27 - 8;
          }
          v28 = v44;
          *v23 = ***((_DWORD ***)v44 + 2);
          v23[1] = _byteswap_ulong(0x7FFFFFFF - v24);
          v39 = ***((_DWORD ***)v28 + 2);
          IppDereferenceLocalAddress((__int64)v28);
          ++*(_BYTE *)(v20 + 4);
          v44 = 0LL;
          v23 += 2;
          v21 -= 8;
          v38 = v23;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &v39, v3 + 75, &v44) >= 0 );
      }
      v35 = v40;
      v29 = *(_QWORD *)(v40 + 8);
      v30 = *(_DWORD *)(v29 + 24) - (unsigned __int16)((_WORD)v23 - v20);
      *(_DWORD *)(v29 + 24) -= v30;
      *(_DWORD *)(v29 + 88) += v30;
      IppSendDirect(v3, a1, 0LL, a2, a3, 1u, v20, NewIrql, v35);
      ++dword_1C01C1B18;
      ++dword_1C01C1B44;
    }
  }
}
