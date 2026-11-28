/*
 * XREFs of Pdcv2ActivationClientUnregister @ 0x180082FF0
 * Callers:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004F82C (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050204 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180082D04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientU.c)
 * Callees:
 *     PdcReleaseRwLockExclusive2 @ 0x180006E30 (PdcReleaseRwLockExclusive2.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180007058 (PdcAcquireRwLockExclusive2.c)
 *     McGenEventUnregister @ 0x18008212C (McGenEventUnregister.c)
 *     PdcPortClose @ 0x180083270 (PdcPortClose.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER @ 0x1800839AC (Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER.c)
 */

__int64 __fastcall Pdcv2ActivationClientUnregister(_QWORD *P)
{
  unsigned int v1; // ebx
  HANDLE *v3; // r14
  __int64 v4; // rcx
  __int64 **v5; // rsi
  __int64 *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( P && *(_DWORD *)P == 843138128 )
  {
    v3 = (HANDLE *)(P + 1);
    PdcAcquireRwLockExclusive2((__int64)(P + 1), &v10);
    v4 = P[4];
    *((_BYTE *)P + 64) = 0;
    PdcPortClose(v4);
    v5 = (__int64 **)(P + 9);
    while ( *v5 != (__int64 *)v5 )
    {
      v6 = *v5;
      v7 = **v5;
      if ( (__int64 **)(*v5)[1] != v5 || *(__int64 **)(v7 + 8) != v6 )
        __fastfail(3u);
      *v5 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v5;
      v8 = v6[3];
      --*(_DWORD *)(v8 + 4LL * *((int *)v6 + 12) + 228);
      --*(_DWORD *)(v8 + 224);
      *((_DWORD *)v6 + 4) = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    P[4] = 0LL;
    *(_DWORD *)P = 0;
    Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER(P, 0LL);
    PdcReleaseRwLockExclusive2((__int64)v3, &v10);
    if ( CloseHandle(*v3) )
      *v3 = 0LL;
    else
      GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( _InterlockedExchangeAdd(&g_RegistrationCount, 0xFFFFFFFF) == 1 )
    {
      EventUnregister(qword_1801CD8B0);
      qword_1801CD8B0 = 0LL;
      dword_1801CD890 = 0;
      McGenEventUnregister(&Microsoft_Windows_PDCHandle);
    }
  }
  else
  {
    v1 = -1073741585;
    Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER(0LL, 3221225711LL);
  }
  return v1;
}
