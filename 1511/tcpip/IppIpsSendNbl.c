/*
 * XREFs of IppIpsSendNbl @ 0x1C0160B90
 * Callers:
 *     IppIpsForwardPackets @ 0x1C016061C (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

char __fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // r14
  __int64 v8; // rbx
  __int64 v9; // r13
  int v10; // esi
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  unsigned __int8 v14; // al
  char *v16; // rcx
  char *v17; // rax
  char *v18; // rax
  char v19; // cl
  int v20; // eax
  _QWORD v21[40]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 120);
  memset(v21, 0, sizeof(v21));
  v10 = 0;
  v21[27] = *(_QWORD *)(a3 + 16);
  v21[24] = v8;
  v21[1] = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  v11 = *(_QWORD *)(v5 + 8);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(char **)(v11 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &v12[*(unsigned int *)(v5 + 16)];
    v14 = v13[8];
    if ( v14 <= 1u )
    {
LABEL_6:
      LOBYTE(v13) = 1;
      *(_DWORD *)(a1 + 140) = -1073700846;
      return NetioDereferenceNetBufferList(a1, v13);
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(a1 + 144) |= 1u;
    if ( a2 )
      *((_WORD *)v13 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      *((_WORD *)v13 + 5) = 0;
    v21[34] = v13;
    v16 = v13 + 16;
    v17 = v13 + 12;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v13 = *(char **)(v11 + 24);
    else
      v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = &v13[*(unsigned int *)(v5 + 16)];
    v19 = v18[7];
    if ( (unsigned __int8)v19 <= 1u )
      goto LABEL_6;
    v18[7] = v19 - 1;
    v16 = v18 + 24;
    *(_DWORD *)(a1 + 144) |= 2u;
    v21[34] = v18;
    v17 = v18 + 8;
  }
  v21[32] = v17;
  v21[30] = v16;
  v20 = (*(__int64 (**)(void))(v9 + 176))();
  BYTE1(v21[22]) |= 0x20u;
  LODWORD(v21[31]) = v20;
  v21[26] = a3;
  LOBYTE(v10) = a2 == 0;
  *(_DWORD *)(a1 + 144) ^= (*(_DWORD *)(a1 + 144) ^ (16 * v10)) & 0x10;
  return IppFragmentPackets(v9, v21);
}
