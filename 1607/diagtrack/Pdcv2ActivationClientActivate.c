/*
 * XREFs of Pdcv2ActivationClientActivate @ 0x1800069AC
 * Callers:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009CD8 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180006C58 (RtlStringCchCopyW.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180006E30 (PdcReleaseRwLockExclusive2.c)
 *     PdcPortSendMessageSynchronously @ 0x180006FB4 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180007058 (PdcAcquireRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE @ 0x1800070CC (Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE.c)
 *     memset @ 0x18005187C (memset.c)
 */

__int64 __fastcall Pdcv2ActivationClientActivate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  _DWORD *v8; // r15
  __int64 v12; // r14
  _QWORD *v13; // r12
  unsigned __int64 *v14; // rdx
  _QWORD *Heap; // rax
  _QWORD *v16; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v18; // r8
  __int64 v19; // r8
  _QWORD *v20; // r8
  int v21; // ebx
  int v22; // eax
  _QWORD *v23; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r8
  _QWORD *v27; // rax
  unsigned __int64 *v28; // rdx
  unsigned int v29; // edx
  _QWORD *v30; // rcx
  _QWORD v31[96]; // [rsp+28h] [rbp-E0h] BYREF
  int v32; // [rsp+370h] [rbp+268h] BYREF

  v32 = a4;
  v8 = a8;
  LOBYTE(v32) = 0;
  v12 = 0LL;
  if ( !a8 )
  {
    v21 = -1073741578;
LABEL_49:
    Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(0LL, v12, (unsigned int)v21);
    goto LABEL_22;
  }
  v13 = a7;
  *a8 = 1;
  if ( !v13 )
  {
    v21 = -1073741579;
    goto LABEL_49;
  }
  *v13 = 0LL;
  if ( !a1 )
  {
LABEL_28:
    v21 = -1073741585;
    goto LABEL_49;
  }
  v12 = a1;
  if ( *(_DWORD *)a1 != 843138128 )
  {
    v12 = 0LL;
    goto LABEL_28;
  }
  if ( !a2 || *(_DWORD *)a2 != 1 || *(_QWORD *)(a2 + 8) || (unsigned int)(*(_DWORD *)(a2 + 4) - 10) > 0x122 )
    goto LABEL_48;
  v14 = *(unsigned __int64 **)(a2 + 24);
  if ( !v14 )
    goto LABEL_10;
  v25 = *v14;
  if ( *v14 > 0xA )
  {
LABEL_48:
    v21 = -1073741584;
    goto LABEL_49;
  }
  v26 = 0LL;
  if ( v25 )
  {
    v27 = v14 + 1;
    while ( *v27 && v27[1] )
    {
      ++v26;
      v27 += 2;
      if ( v26 >= v25 )
        goto LABEL_35;
    }
    goto LABEL_48;
  }
LABEL_35:
  if ( v25 < 0xA )
  {
    v28 = &v14[2 * v25 + 1];
    while ( !*v28 && !v28[1] )
    {
      ++v25;
      v28 += 2;
      if ( v25 >= 0xA )
        goto LABEL_10;
    }
    goto LABEL_48;
  }
LABEL_10:
  PdcAcquireRwLockExclusive2(a1 + 8, &v32);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x258uLL);
  v16 = Heap;
  if ( !Heap )
  {
    v21 = -1073741801;
    goto LABEL_49;
  }
  memset(Heap, 0, 0x258uLL);
  *((_DWORD *)v16 + 4) = 1094927440;
  *((_DWORD *)v16 + 5) = 1;
  v16[3] = a1;
  TickCount64 = GetTickCount64();
  *((_DWORD *)v16 + 12) = 0;
  v16[5] = TickCount64;
  v16[4] = a3;
  *((_DWORD *)v16 + 13) = *(_DWORD *)(a2 + 4);
  RtlStringCchCopyW(v16 + 9, 128LL, L"UTC Network Requests");
  v18 = *(_QWORD *)(a2 + 16);
  if ( v18 )
    RtlStringCchCopyW(v16 + 41, 128LL, v18);
  memset(v31, 0, sizeof(v31));
  v31[9] = *(_QWORD *)(a2 + 8);
  HIDWORD(v31[10]) = *(_DWORD *)(a2 + 4);
  LODWORD(v31[5]) = 10;
  LODWORD(v31[8]) = 0;
  LODWORD(v31[10]) = 0;
  RtlStringCchCopyW(&v31[11], 128LL, L"UTC Network Requests");
  v19 = *(_QWORD *)(a2 + 16);
  if ( v19 )
    RtlStringCchCopyW(&v31[43], 128LL, v19);
  v20 = *(_QWORD **)(a2 + 24);
  if ( v20 )
  {
    v29 = 0;
    v30 = v20 + 1;
    do
    {
      if ( (unsigned __int64)v29 >= *v20 )
        break;
      ++v29;
      *(_QWORD *)((char *)v30 + (char *)&v31[76] - (char *)v20) = v30[1];
      *(_QWORD *)((char *)v30 + (char *)&v31[75] - (char *)v20) = *v30;
      v30 += 2;
    }
    while ( v29 < 0xA );
    LODWORD(v31[75]) = v29;
  }
  v21 = PdcPortSendMessageSynchronously(*(_QWORD *)(a1 + 32), v31);
  if ( v21 < 0 || (v21 = v31[6], v22 = HIDWORD(v31[6]), *v8 = HIDWORD(v31[6]), v21 < 0) || v22 == 300 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  else
  {
    v16[74] = v31[7];
    *((_BYTE *)v16 + 60) = 0;
    *((_DWORD *)v16 + 14) = HIDWORD(v31[6]);
    ++*(_DWORD *)(a1 + 220);
    ++*(_DWORD *)(a1 + 224);
    ++*(_DWORD *)(a1 + 228);
    v23 = *(_QWORD **)(a1 + 80);
    if ( *v23 != a1 + 72 )
      __fastfail(3u);
    v16[1] = v23;
    *v16 = a1 + 72;
    *v23 = v16;
    *(_QWORD *)(a1 + 80) = v16;
    *v13 = v16;
    Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(v16, a1, (unsigned int)v21);
  }
  if ( v21 < 0 )
    goto LABEL_49;
LABEL_22:
  if ( (_BYTE)v32 )
    PdcReleaseRwLockExclusive2(v12 + 8, &v32);
  return (unsigned int)v21;
}
