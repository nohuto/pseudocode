/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C004F364
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     Template_qsqqbqqqqqqqq @ 0x1C016A9E0 (Template_qsqqbqqqqqqqq.c)
 */

__int64 __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned int v7; // r13d
  int v8; // ecx
  unsigned int v9; // r11d
  int v10; // edx
  unsigned __int64 v11; // rdi
  int v12; // r8d
  bool v13; // zf
  unsigned int v14; // eax
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // edx
  __int64 v19; // r9
  __int64 v20; // r10
  int v21; // r15d
  char v22; // r14
  __int64 v23; // r12
  int v24; // ecx
  unsigned int v25; // eax
  char v26; // [rsp+C8h] [rbp+10h]
  char v27; // [rsp+D8h] [rbp+20h]

  v27 = a4;
  v7 = *(_DWORD *)(a1 + 144);
  v8 = *(_DWORD *)(a1 + 148);
  v9 = *(_DWORD *)(a1 + 140);
  v26 = v8;
  v10 = -1;
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v7 == -1 )
  {
    v12 = -1;
  }
  else if ( (int)v11 - v8 >= v7 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v7 - (v11 - v8);
  }
  *(_DWORD *)(a1 + 144) = v12;
  if ( v9 != -1 )
  {
    if ( (int)v11 - v8 >= v9 )
      v10 = 0;
    else
      v10 = v9 - (v11 - v8);
  }
  *(_DWORD *)(a1 + 140) = v10;
  *(_DWORD *)(a1 + 148) = v11;
  if ( (dword_1C01E4FD4 & 2) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 8);
    v20 = *(_QWORD *)(*(_QWORD *)v19 + 40LL);
    if ( (int *)v20 == &Ipv4Global )
    {
      v21 = 0;
      v22 = 4;
      v23 = 0LL;
      v24 = ***(_DWORD ***)(a1 + 16);
    }
    else
    {
      v22 = 6;
      v24 = 0;
      v21 = *(unsigned __int16 *)(*(_QWORD *)(v20 + 16) + 6LL);
      v23 = **(_QWORD **)(a1 + 16);
    }
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 404) & 2) != 0) )
      Template_qsqqbqqqqqqqq(
        v24,
        v10,
        v12,
        *(_DWORD *)(v19 + 8),
        *(_QWORD *)(v20 + 8),
        v21,
        v24,
        v23,
        v22,
        v11,
        v26,
        v9,
        v7,
        v11,
        v10,
        v12);
    a4 = v27;
  }
  if ( a2 > 0x3840 || (v25 = *(_DWORD *)(a1 + 140), a2 > v25) || a4 )
  {
    *(_DWORD *)(a1 + 140) = a2;
  }
  else if ( v25 > 0x3840 )
  {
    *(_DWORD *)(a1 + 140) = 14400;
  }
  v13 = *(_BYTE *)(a1 + 60) == 69;
  *(_DWORD *)(a1 + 144) = a3;
  if ( v13 )
  {
    v16 = v11 - *(_DWORD *)(a1 + 152);
    v17 = *(_DWORD *)(a1 + 140);
    v18 = dword_1C01DB768;
    if ( v17 > dword_1C01DB764 || v16 > dword_1C01DB764 - v17 )
    {
      if ( dword_1C01DB764 <= v16 )
        *(_DWORD *)(a1 + 140) = 0;
      else
        *(_DWORD *)(a1 + 140) = dword_1C01DB764 - v16;
    }
    if ( a3 > v18 || v16 > v18 - a3 )
    {
      if ( v18 <= v16 )
        *(_DWORD *)(a1 + 144) = 0;
      else
        *(_DWORD *)(a1 + 144) = v18 - v16;
    }
  }
  v14 = *(_DWORD *)(a1 + 144);
  if ( *(_DWORD *)(a1 + 140) < v14 )
    v14 = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a1 + 144) = v14;
  return IppHandleAddressLifetimeTimeout(a1, (unsigned int)v11);
}
