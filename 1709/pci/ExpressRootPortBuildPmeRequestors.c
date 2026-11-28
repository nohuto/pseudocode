/*
 * XREFs of ExpressRootPortBuildPmeRequestors @ 0x1C000AEF4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C001AD24 (ExpressRootPortPmeEventWorker.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall ExpressRootPortBuildPmeRequestors(__int64 a1, _QWORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v6; // r15
  unsigned int v7; // edi
  unsigned int v8; // r14d
  __int64 i; // rbp
  unsigned __int16 v10; // bx
  __int64 v11; // rsi
  unsigned int v12; // edx
  unsigned int v13; // eax
  bool v14; // al
  unsigned int v15; // edx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax

  memset(a2, 0, 0x400uLL);
  v6 = *(_QWORD *)(a1 + 1480);
  v7 = 0;
  v8 = 0;
  while ( v6 < *(_QWORD *)(a1 + 1488) )
  {
    i = 0LL;
    v10 = *(_WORD *)(a1 + 2 * (v6 & 0x1F) + 1416);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v11 = **(_QWORD **)(a1 + 8);
    if ( v11 )
    {
      v12 = HIBYTE(v10);
      do
      {
        v13 = (unsigned __int8)*(_DWORD *)(v11 + 244);
        if ( v13 == v12 )
          break;
        v11 = v13 >= v12 || (unsigned __int8)*(_DWORD *)(v11 + 248) < v12
            ? *(_QWORD *)(v11 + 64)
            : *(_QWORD *)(v11 + 72);
      }
      while ( v11 );
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v11 )
    {
      v14 = 1;
      goto LABEL_24;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v11 + 120), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v11 + 104); i; i = *(_QWORD *)(i + 88) )
    {
      if ( (unsigned __int8)*(_DWORD *)(i + 24) == HIBYTE(v10) )
      {
        v15 = *(_DWORD *)(i + 28);
        if ( (((unsigned __int8)v15 ^ (unsigned __int8)(v10 >> 3)) & 0x1F) == 0
          && (((unsigned __int8)v10 ^ (unsigned __int8)(v15 >> 5)) & 7) == 0 )
        {
          break;
        }
      }
    }
    KeSetEvent((PRKEVENT)(v11 + 120), 0, 0);
    KeLeaveCriticalRegion();
    if ( i )
    {
      v16 = 0LL;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)(i + 1200), 2, 2) != 2;
      if ( !v8 )
        goto LABEL_24;
      v17 = a2 + 2;
      while ( *v17 != i )
      {
        ++v16;
        v17 += 4;
        if ( v16 >= v8 )
          goto LABEL_24;
      }
    }
    v14 = 1;
LABEL_24:
    if ( v8 >= 0x20 )
    {
      v7 = -1073741671;
      break;
    }
    v18 = 4LL * v8;
    LOBYTE(a2[v18 + 3]) = v14;
    v19 = *(_QWORD **)(a1 + 8);
    a2[v18 + 1] = v11;
    a2[v18 + 2] = i;
    LOWORD(a2[v18]) = v10;
    ++v8;
    ++v6;
    BYTE2(a2[v18]) = *v19 == v11;
  }
  *a4 = v8;
  return v7;
}
