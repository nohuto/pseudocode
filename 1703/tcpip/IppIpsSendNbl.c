/*
 * XREFs of IppIpsSendNbl @ 0x1C01725B8
 * Callers:
 *     IppIpsForwardPackets @ 0x1C0172028 (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 *__fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  unsigned __int8 v14; // al
  char *v16; // rcx
  char *v17; // rax
  char *v18; // rax
  char v19; // cl
  int v20; // eax
  int v21; // eax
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
      return (__int64 *)NetioDereferenceNetBufferList(a1, v13, v10);
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(a1 + 144) |= 1u;
    if ( a2 )
      *((_WORD *)v13 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      *((_WORD *)v13 + 5) = 0;
    v22[34] = v13;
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
    v22[34] = v18;
    v17 = v18 + 8;
  }
  v22[32] = v17;
  v22[30] = v16;
  v20 = (*(__int64 (**)(void))(v9 + 176))();
  BYTE1(v22[22]) |= 0x20u;
  LODWORD(v22[31]) = v20;
  v21 = *(_DWORD *)(a1 + 144);
  v22[26] = a3;
  *(_DWORD *)(a1 + 144) = v21 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  return IppFragmentPackets(v9, v22);
}
