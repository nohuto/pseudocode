/*
 * XREFs of Pdcv2ActivationClientActivate @ 0x180152A14
 * Callers:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009CB64 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     Pdcv2pValidateActivationParameters @ 0x18015334C (Pdcv2pValidateActivationParameters.c)
 *     RtlStringCchCopyW @ 0x1801533D4 (RtlStringCchCopyW.c)
 *     PdcPortSendMessageSynchronously @ 0x1801537E8 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180153BEC (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180153CD8 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE @ 0x18015430C (Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801549B0 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801549F0 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientActivate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        _DWORD *a8)
{
  _DWORD *v8; // r15
  __int64 v9; // r14
  int v13; // ebx
  _QWORD *v14; // r12
  _QWORD *Heap; // rax
  _QWORD *v16; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // r8
  unsigned int v22; // edx
  _QWORD *v23; // rcx
  int v24; // ecx
  int v25; // eax
  _QWORD *v26; // rcx
  _BYTE pv[48]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v29[96]; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+3A0h] [rbp+298h] BYREF

  v30 = a4;
  v8 = a8;
  v9 = 0LL;
  LOBYTE(v30) = 0;
  if ( !a8 )
  {
    v13 = -1073741578;
    goto LABEL_29;
  }
  v14 = a7;
  *a8 = 1;
  if ( !v14 )
  {
    v13 = -1073741579;
    goto LABEL_29;
  }
  *v14 = 0LL;
  if ( !a1 )
    goto LABEL_6;
  v9 = a1;
  if ( *(_DWORD *)a1 != 843138128 )
  {
    v9 = 0LL;
LABEL_6:
    v13 = -1073741585;
    goto LABEL_29;
  }
  if ( (unsigned __int8)Pdcv2pValidateActivationParameters(a2) )
  {
    PdcCreateWatchdogAroundClientCall(pv);
    PdcAcquireRwLockExclusive2(a1 + 8, &v30);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x258uLL);
    v16 = Heap;
    if ( Heap )
    {
      memset(Heap, 0, 0x258uLL);
      *((_DWORD *)v16 + 4) = 1094927440;
      *((_DWORD *)v16 + 5) = 1;
      v16[3] = a1;
      TickCount64 = GetTickCount64();
      *((_DWORD *)v16 + 12) = 0;
      v16[4] = a3;
      v16[5] = TickCount64;
      *((_DWORD *)v16 + 13) = *(_DWORD *)(a2 + 4);
      RtlStringCchCopyW(v16 + 9, 128LL, L"UTC Network Requests");
      v18 = *(_QWORD *)(a2 + 16);
      if ( v18 )
        RtlStringCchCopyW(v16 + 41, 128LL, v18);
      memset(v29, 0, sizeof(v29));
      v19 = *(_QWORD *)(a2 + 8);
      LODWORD(v29[8]) = 0;
      LODWORD(v29[10]) = 0;
      v29[9] = v19;
      HIDWORD(v29[10]) = *(_DWORD *)(a2 + 4);
      LODWORD(v29[5]) = 10;
      RtlStringCchCopyW(&v29[11], 128LL, L"UTC Network Requests");
      v20 = *(_QWORD *)(a2 + 16);
      if ( v20 )
        RtlStringCchCopyW(&v29[43], 128LL, v20);
      v21 = *(_QWORD **)(a2 + 24);
      if ( v21 )
      {
        v22 = 0;
        v23 = v21 + 1;
        do
        {
          if ( (unsigned __int64)v22 >= *v21 )
            break;
          ++v22;
          *(_QWORD *)((char *)v23 + (char *)&v29[76] - (char *)v21) = v23[1];
          *(_QWORD *)((char *)v23 + (char *)&v29[75] - (char *)v21) = *v23;
          v23 += 2;
        }
        while ( v22 < 0xA );
        LODWORD(v29[75]) = v22;
      }
      v13 = PdcPortSendMessageSynchronously(*(_QWORD *)(a1 + 32), v29);
      if ( v13 < 0
        || (v13 = v29[6], v24 = HIDWORD(v29[6]), v25 = ~LODWORD(v29[6]), *v8 = HIDWORD(v29[6]), v25 >= 0)
        || v24 == 300 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
      }
      else
      {
        v16[74] = v29[7];
        *((_BYTE *)v16 + 60) = 0;
        *((_DWORD *)v16 + 14) = HIDWORD(v29[6]);
        ++*(_DWORD *)(a1 + 220);
        ++*(_DWORD *)(a1 + 224);
        ++*(_DWORD *)(a1 + 228);
        v26 = *(_QWORD **)(a1 + 80);
        if ( *v26 != a1 + 72 )
          __fastfail(3u);
        v16[1] = v26;
        *v16 = a1 + 72;
        *v26 = v16;
        *(_QWORD *)(a1 + 80) = v16;
        *v14 = v16;
        Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(v16, a1, (unsigned int)v13);
      }
    }
    else
    {
      v13 = -1073741801;
    }
  }
  else
  {
    v13 = -1073741584;
  }
LABEL_29:
  if ( v13 < 0 )
    Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(0LL, v9, (unsigned int)v13);
  if ( (_BYTE)v30 )
    PdcReleaseRwLockExclusive2(v9 + 8, &v30);
  PdcCancelWatchdogAroundClientCall(pv);
  return (unsigned int)v13;
}
