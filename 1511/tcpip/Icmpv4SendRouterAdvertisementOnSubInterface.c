/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C016F7F8 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C016FB34 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0003FC8 (RtlReleaseScalableReadLock.c)
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppTicksToSeconds @ 0x1C006315C (IppTicksToSeconds.c)
 *     RtlAcquireScalableReadLock @ 0x1C008C6B4 (RtlAcquireScalableReadLock.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01700AC (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, const void *a3)
{
  __int64 v3; // rsi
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
  __int64 v33; // [rsp+48h] [rbp-69h]
  __int64 v34; // [rsp+48h] [rbp-69h]
  __int64 v35; // [rsp+48h] [rbp-69h]
  __int64 v36; // [rsp+50h] [rbp-61h]
  unsigned __int16 v37; // [rsp+58h] [rbp-59h] BYREF
  _DWORD *v38; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-49h]
  int v40; // [rsp+6Ch] [rbp-45h] BYREF
  __int64 v41; // [rsp+70h] [rbp-41h] BYREF
  int v42; // [rsp+78h] [rbp-39h]
  int v43; // [rsp+7Ch] [rbp-35h] BYREF
  int v44; // [rsp+80h] [rbp-31h]
  char *v45; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v46; // [rsp+90h] [rbp-21h] BYREF
  KIRQL v47[8]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v48[3]; // [rsp+A0h] [rbp-11h] BYREF
  char v49[80]; // [rsp+B8h] [rbp+7h] BYREF
  KIRQL v53; // [rsp+130h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v45 = 0LL;
  v6 = *(_WORD *)(v3 + 122);
  v7 = *(_BYTE *)(v3 + 392);
  v42 = (unsigned __int16)(v6 + 20);
  v40 = (unsigned __int16)(v6 + v5) - v42;
  if ( (unsigned __int64)v40 <= 0x10 )
    v44 = 16;
  else
    v44 = (unsigned __int16)(v5 - 20);
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v8 = 1;
    LODWORD(v41) = *(_DWORD *)(v3 + 764);
    v9 = 256;
  }
  else
  {
    v8 = 0;
    LODWORD(v41) = 0;
    v9 = -1;
  }
  v10 = *(_QWORD *)v3;
  v39 = v9;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 192), &v46, &v53);
  v43 = 1;
  memset(v48, 0, sizeof(v48));
  do
  {
    LOWORD(v31) = 0;
    LODWORD(v38) = PtEnumOverTable(*(_QWORD *)(v10 + 512), 0LL, 0LL, v48, 0LL, v31, &v43, v47, v33, v36);
    if ( !v43 )
      break;
    PtGetKey(*(_QWORD *)v47, v49, &v37);
    v11 = 32;
    if ( v37 <= 0x20u )
      v11 = v37;
    v12 = *(_QWORD *)v47;
    do
    {
      v13 = *(_QWORD *)(v12 + 8) - 8LL;
      if ( (*(_BYTE *)(v12 + 28) & 2) != 0 && !v11 && *(_QWORD *)(v12 + 48) != v3 )
      {
        v8 = 1;
        if ( *(_DWORD *)(v12 + 100) > v4 )
          v4 = *(_DWORD *)(v12 + 100);
        if ( *(_DWORD *)(v12 + 108) < v9 )
          v9 = *(_DWORD *)(v12 + 108);
      }
      v12 = *(_QWORD *)(v12 + 8) - 8LL;
    }
    while ( v13 != *(_QWORD *)v47 );
    v39 = v9;
  }
  while ( (_DWORD)v38 != -1073741197 );
  RtlReleaseScalableReadLock(v10 + 192, v46, v53);
  v14 = v44;
  v15 = v41;
  v16 = v40;
  if ( v8 )
  {
    if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
    {
      v15 = *(_DWORD *)(v3 + 764);
      if ( v4 < v15 )
        v15 = v4;
    }
    v17 = IppTicksToSeconds(v15);
    v18 = v17;
    if ( v17 > 0xFFFF )
      v18 = -1;
    v19 = __ROR2__(v18, 8);
    v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader((unsigned int)&v38, (unsigned int)&v41, v42, v14, v19);
    if ( v20 )
    {
      v21 = v14 - 8;
      *(_DWORD *)(v3 + 480) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (_QWORD *)(v3 + 592), &v45);
      v23 = v38;
      if ( NextAddress >= 0 )
      {
        v24 = v39;
        do
        {
          if ( v21 < 8u )
          {
            v34 = v41;
            v25 = *(_QWORD *)(v41 + 8);
            v26 = *(_DWORD *)(v25 + 24) - (unsigned __int16)((_WORD)v23 - v20);
            *(_DWORD *)(v25 + 24) -= v26;
            *(_DWORD *)(v25 + 88) += v26;
            IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, 1, v20, NewIrql, v34);
            ++dword_1C01B0AF0;
            ++dword_1C01B0B1C;
            v27 = v16;
            if ( v16 <= 0x10 )
              v27 = 16;
            v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v38,
                    (unsigned int)&v41,
                    v42,
                    v27,
                    v19);
            if ( !v20 )
            {
              IppDereferenceLocalAddress((__int64)v45);
              return;
            }
            v23 = v38;
            v21 = v27 - 8;
          }
          v28 = v45;
          *v23 = ***((_DWORD ***)v45 + 2);
          v23[1] = _byteswap_ulong(0x7FFFFFFF - v24);
          v40 = ***((_DWORD ***)v28 + 2);
          IppDereferenceLocalAddress((__int64)v28);
          ++*(_BYTE *)(v20 + 4);
          v45 = 0LL;
          v23 += 2;
          v21 -= 8;
          v38 = v23;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &v40, (_QWORD *)(v3 + 592), &v45) >= 0 );
      }
      v35 = v41;
      v29 = *(_QWORD *)(v41 + 8);
      v30 = *(_DWORD *)(v29 + 24) - (unsigned __int16)((_WORD)v23 - v20);
      *(_DWORD *)(v29 + 24) -= v30;
      *(_DWORD *)(v29 + 88) += v30;
      IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, 1, v20, NewIrql, v35);
      ++dword_1C01B0AF0;
      ++dword_1C01B0B1C;
    }
  }
}
