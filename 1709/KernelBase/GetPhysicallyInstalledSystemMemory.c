/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x18005A530
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessHeap @ 0x18005A950 (GetProcessHeap.c)
 *     GlobalMemoryStatusEx @ 0x18005A970 (GlobalMemoryStatusEx.c)
 *     GetSystemFirmwareTable @ 0x18005AAD0 (GetSystemFirmwareTable.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v2; // r14
  BOOL v3; // esi
  char *v4; // r13
  _QWORD *v5; // rbx
  PVOID *v6; // rax
  HANDLE v7; // rax
  _QWORD *v8; // rbx
  PVOID *v9; // rax
  UINT SystemFirmwareTable; // edi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v14; // eax
  _WORD *v15; // rbx
  unsigned __int64 v16; // rdi
  _WORD *v17; // rbx
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  __int16 v20; // cx
  int v21; // eax
  __int64 v22; // rax
  HANDLE v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rax
  HANDLE v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  ULONG v33; // ecx
  _QWORD *v34; // [rsp+20h] [rbp-60h] BYREF
  PVOID v35; // [rsp+28h] [rbp-58h]
  _QWORD *v36; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF

  v35 = &v34;
  v34 = &v34;
  P = &v36;
  v36 = &v36;
  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v33 = 87;
LABEL_76:
    RtlSetLastWin32Error(v33);
    goto LABEL_6;
  }
  v2 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( v2 )
  {
    v3 = 1;
  }
  else
  {
    SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
    if ( !SystemFirmwareTable )
      goto LABEL_6;
    ProcessHeap = GetProcessHeap();
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
    v4 = Heap;
    if ( !Heap )
      goto LABEL_6;
    v14 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
    if ( !v14 )
      goto LABEL_6;
    v15 = v4 + 8;
    v16 = (unsigned __int64)&v4[v14];
    if ( (unsigned __int64)(v4 + 8) >= v16 )
      goto LABEL_75;
    do
    {
      if ( *(_BYTE *)v15 == 127 )
        break;
      if ( (unsigned __int64)(v15 + 2) > v16 )
        goto LABEL_75;
      if ( *(_BYTE *)v15 == 16 )
      {
        if ( *((_BYTE *)v15 + 1) < 6u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_75;
        if ( *((_BYTE *)v15 + 5) == 3 )
        {
          v27 = GetProcessHeap();
          v28 = RtlAllocateHeap(v27, 8u, 0x18uLL);
          v29 = v28;
          if ( !v28 )
            goto LABEL_6;
          *((_WORD *)v28 + 8) = v15[1];
          v30 = v35;
          if ( *(_QWORD ***)v35 != &v34 )
            __fastfail(3u);
          v29[1] = v35;
          *v29 = &v34;
          *v30 = v29;
          v35 = v29;
        }
      }
      if ( *(_BYTE *)v15 == 17 )
      {
        if ( *((_BYTE *)v15 + 1) < 0x15u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_75;
        v23 = GetProcessHeap();
        v24 = RtlAllocateHeap(v23, 8u, 0x18uLL);
        v25 = v24;
        if ( !v24 )
          goto LABEL_6;
        *((_WORD *)v24 + 9) = v15[6];
        *((_WORD *)v24 + 8) = v15[2];
        if ( *((_BYTE *)v15 + 1) < 0x22u )
          *((_DWORD *)v24 + 5) = 0;
        else
          *((_DWORD *)v24 + 5) = *((_DWORD *)v15 + 7);
        v26 = P;
        if ( *(_QWORD ***)P != &v36 )
          __fastfail(3u);
        v25[1] = P;
        *v25 = &v36;
        *v26 = v25;
        P = v25;
      }
      v17 = (_WORD *)((char *)v15 + *((unsigned __int8 *)v15 + 1));
      if ( (unsigned __int64)v17 >= v16 )
        goto LABEL_75;
      do
      {
        if ( !*v17 )
          break;
        v17 = (_WORD *)((char *)v17 + 1);
      }
      while ( (unsigned __int64)v17 < v16 );
      v15 = v17 + 1;
    }
    while ( (unsigned __int64)v15 < v16 );
    if ( (unsigned __int64)v15 >= v16 )
      goto LABEL_75;
    v18 = v36;
    if ( v36 == &v36 )
      goto LABEL_75;
    do
    {
      v19 = v34;
      if ( v34 != &v34 )
      {
        do
        {
          if ( *((_WORD *)v18 + 8) == *((_WORD *)v19 + 8) )
            break;
          v19 = (_QWORD *)*v19;
        }
        while ( v19 != &v34 );
        if ( v19 != &v34 )
        {
          v20 = *((_WORD *)v18 + 9);
          if ( v20 == -1 )
            goto LABEL_74;
          if ( v20 )
          {
            if ( v20 < 0 )
            {
              v22 = *((_WORD *)v18 + 9) & 0x7FFF;
            }
            else
            {
              if ( v20 != 0x7FFF || (v21 = *((_DWORD *)v18 + 5)) == 0 )
                v21 = (unsigned __int16)v20;
              v22 = (unsigned int)(v21 << 10);
            }
            v2 += v22;
            v3 = 1;
          }
        }
      }
      v18 = (_QWORD *)*v18;
    }
    while ( v18 != &v36 );
    if ( !v3 || !v2 )
    {
LABEL_74:
      v3 = 0;
LABEL_75:
      v33 = 13;
      goto LABEL_76;
    }
    _InterlockedExchange64(&SmbiosTotalMemory, v2);
  }
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v2 )
    goto LABEL_74;
LABEL_6:
  v5 = P;
  v6 = (PVOID *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v36 || *v6 != P )
    __fastfail(3u);
  while ( 1 )
  {
    P = v6;
    *v6 = &v36;
    if ( v5 == &v36 )
      break;
    v7 = GetProcessHeap();
    RtlFreeHeap(v7, 0, v5);
    v5 = P;
    if ( *(_QWORD ***)P == &v36 )
    {
      v6 = (PVOID *)*((_QWORD *)P + 1);
      if ( *v6 == P )
        continue;
    }
    __fastfail(3u);
  }
  v8 = v35;
  v9 = (PVOID *)*((_QWORD *)v35 + 1);
  if ( *(_QWORD ***)v35 != &v34 || *v9 != v35 )
    __fastfail(3u);
  while ( 1 )
  {
    v35 = v9;
    *v9 = &v34;
    if ( v8 == &v34 )
      break;
    v31 = GetProcessHeap();
    RtlFreeHeap(v31, 0, v8);
    v8 = v35;
    if ( *(_QWORD ***)v35 == &v34 )
    {
      v9 = (PVOID *)*((_QWORD *)v35 + 1);
      if ( *v9 == v35 )
        continue;
    }
    __fastfail(3u);
  }
  if ( v4 )
  {
    v32 = GetProcessHeap();
    RtlFreeHeap(v32, 0, v4);
  }
  if ( v3 )
    *TotalMemoryInKilobytes = v2;
  return v3;
}
