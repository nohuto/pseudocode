/*
 * XREFs of IppIpsSendNbl @ 0x1C017D468
 * Callers:
 *     IppIpsForwardPackets @ 0x1C017CE98 (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

char __fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rdx
  unsigned __int8 v13; // al
  char *v15; // rcx
  char *v16; // rax
  char *v17; // rax
  char v18; // cl
  int v19; // eax
  int v20; // eax
  __int64 v21; // r8
  _QWORD v22[40]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 40);
  memset(v22, 0, sizeof(v22));
  v22[27] = *(_QWORD *)(a3 + 16);
  v22[24] = v8;
  v22[1] = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  v10 = *(_QWORD *)(v5 + 8);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v11 = *(char **)(v10 + 24);
    else
      v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = &v11[*(unsigned int *)(v5 + 16)];
    v13 = v12[8];
    if ( v13 <= 1u )
    {
LABEL_6:
      LOBYTE(v12) = 1;
      *(_DWORD *)(a1 + 140) = -1073700846;
      return NetioDereferenceNetBufferList(a1, v12);
    }
    v12[8] = v13 - 1;
    *(_DWORD *)(a1 + 144) |= 1u;
    if ( a2 )
      *((_WORD *)v12 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v12 + 5) + 1) >> 16);
    else
      *((_WORD *)v12 + 5) = 0;
    v22[34] = v12;
    v15 = v12 + 16;
    v16 = v12 + 12;
  }
  else
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v12 = *(char **)(v10 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
    v17 = &v12[*(unsigned int *)(v5 + 16)];
    v18 = v17[7];
    if ( (unsigned __int8)v18 <= 1u )
      goto LABEL_6;
    v17[7] = v18 - 1;
    v15 = v17 + 24;
    *(_DWORD *)(a1 + 144) |= 2u;
    v22[34] = v17;
    v16 = v17 + 8;
  }
  v22[32] = v16;
  v22[30] = v15;
  v19 = (*(__int64 (**)(void))(v9 + 176))();
  BYTE1(v22[22]) |= 0x20u;
  LODWORD(v22[31]) = v19;
  v20 = *(_DWORD *)(a1 + 144);
  v22[26] = a3;
  *(_DWORD *)(a1 + 144) = v20 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  return IppFragmentPackets(v9, (__int64)v22, v21);
}
