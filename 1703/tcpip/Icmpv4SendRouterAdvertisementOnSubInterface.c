/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C0182B38
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C0182774 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C0182AC8 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C018303C (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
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
  unsigned __int64 v16; // r12
  unsigned int v17; // ebx
  __int16 v18; // bx
  __int64 v19; // r15
  unsigned __int16 v20; // si
  int NextAddress; // eax
  _DWORD *v22; // rdi
  unsigned int v23; // r13d
  __int64 v24; // rdx
  int v25; // ecx
  unsigned __int16 v26; // si
  PRTL_AVL_TABLE *v27; // rcx
  __int64 v28; // r8
  int v29; // edx
  int v30; // [rsp+30h] [rbp-81h]
  KIRQL NewIrql; // [rsp+40h] [rbp-71h]
  int v32; // [rsp+48h] [rbp-69h]
  __int64 v33; // [rsp+48h] [rbp-69h]
  __int64 v34; // [rsp+48h] [rbp-69h]
  unsigned __int16 v35[2]; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v36; // [rsp+5Ch] [rbp-55h]
  _DWORD *v37; // [rsp+60h] [rbp-51h] BYREF
  int Parent; // [rsp+68h] [rbp-49h] BYREF
  __int64 v39; // [rsp+70h] [rbp-41h] BYREF
  int v40; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+7Ch] [rbp-35h]
  int v42; // [rsp+80h] [rbp-31h]
  PRTL_AVL_TABLE *v43; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-21h] BYREF
  KIRQL v45[8]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v46[3]; // [rsp+A0h] [rbp-11h] BYREF
  char v47[80]; // [rsp+B8h] [rbp+7h] BYREF
  KIRQL v51; // [rsp+130h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v43 = 0LL;
  v6 = *((_WORD *)v3 + 61);
  v7 = *((_BYTE *)v3 + 400);
  v42 = (unsigned __int16)(v6 + 20);
  Parent = (unsigned __int16)(v6 + v5) - v42;
  if ( (unsigned __int64)Parent <= 0x10 )
    LODWORD(v39) = 16;
  else
    LODWORD(v39) = (unsigned __int16)(v5 - 20);
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v8 = 1;
    v41 = *((_DWORD *)v3 + 193);
    v9 = 256;
  }
  else
  {
    v8 = 0;
    v41 = 0;
    v9 = -1;
  }
  v10 = *v3;
  v36 = v9;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 192), &v44, &v51);
  v40 = 1;
  memset(v46, 0, sizeof(v46));
  do
  {
    LOWORD(v30) = 0;
    LODWORD(v37) = PtEnumOverTable(*(_QWORD *)(v10 + 512), 0LL, 0LL, v46, 0LL, v30, &v40, v45, v32);
    if ( !v40 )
      break;
    PtGetKey(*(_QWORD *)v45, v47, v35);
    v11 = 32;
    if ( v35[0] <= 0x20u )
      v11 = v35[0];
    v12 = *(_QWORD *)v45;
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
    while ( v13 != *(_QWORD *)v45 );
    v36 = v9;
  }
  while ( (_DWORD)v37 != -1073741197 );
  RtlReleaseScalableReadLock(v10 + 192, v44, v51);
  v14 = v41;
  v15 = v39;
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
            (unsigned int)&v37,
            (unsigned int)&v39,
            v42,
            (unsigned __int16)v39,
            v18);
    if ( v19 )
    {
      v20 = v15 - 8;
      *((_DWORD *)v3 + 122) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (PRTL_AVL_TABLE *)v3 + 75, &v43);
      v22 = v37;
      if ( NextAddress >= 0 )
      {
        v23 = v36;
        do
        {
          if ( v20 < 8u )
          {
            v33 = v39;
            v24 = *(_QWORD *)(v39 + 8);
            v25 = *(_DWORD *)(v24 + 24) - (unsigned __int16)((_WORD)v22 - v19);
            *(_DWORD *)(v24 + 24) -= v25;
            *(_DWORD *)(v24 + 88) += v25;
            IppSendDirect(v3, a1, 0LL, a2, a3, 1u, v19, NewIrql, v33);
            ++dword_1C01D6B30;
            ++dword_1C01D6B5C;
            v26 = v16;
            if ( v16 <= 0x10 )
              v26 = 16;
            v19 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v37,
                    (unsigned int)&v39,
                    v42,
                    v26,
                    v18);
            if ( !v19 )
            {
              IppDereferenceLocalAddress((__int64)v43);
              return;
            }
            v22 = v37;
            v20 = v26 - 8;
          }
          v27 = v43;
          *v22 = v43[2]->BalancedRoot.Parent->Parent;
          v22[1] = _byteswap_ulong(0x7FFFFFFF - v23);
          Parent = (int)v27[2]->BalancedRoot.Parent->Parent;
          IppDereferenceLocalAddress((__int64)v27);
          ++*(_BYTE *)(v19 + 4);
          v43 = 0LL;
          v22 += 2;
          v20 -= 8;
          v37 = v22;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &Parent, (PRTL_AVL_TABLE *)v3 + 75, &v43) >= 0 );
      }
      v34 = v39;
      v28 = *(_QWORD *)(v39 + 8);
      v29 = *(_DWORD *)(v28 + 24) - (unsigned __int16)((_WORD)v22 - v19);
      *(_DWORD *)(v28 + 24) -= v29;
      *(_DWORD *)(v28 + 88) += v29;
      IppSendDirect(v3, a1, 0LL, a2, a3, 1u, v19, NewIrql, v34);
      ++dword_1C01D6B30;
      ++dword_1C01D6B5C;
    }
  }
}
