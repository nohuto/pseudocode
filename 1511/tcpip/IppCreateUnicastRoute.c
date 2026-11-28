/*
 * XREFs of IppCreateUnicastRoute @ 0x1C00A4D80
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppCreateUnicastRoute(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        void *Src)
{
  __int64 v8; // rbp
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  __int64 Data; // rax
  __int64 **v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 120);
  v13 = (void *)FsbAllocate(*(_QWORD *)(v8 + 18048));
  v14 = (__int64)v13;
  if ( !v13 )
    return 0LL;
  memset(v13, 0, *(unsigned __int16 *)(v8 + 50));
  *(_DWORD *)(v14 + 24) = 1953656905;
  v18 = (__int64 *)(v14 + 8);
  *(_DWORD *)(v14 + 32) = 1;
  *(_DWORD *)(v14 + 56) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(v14 + 16) = v14 + 8;
  *(_QWORD *)(v14 + 8) = v14 + 8;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 512), a2, a3, 0LL, &v26), (a4 = v26) != 0LL) )
  {
    *(_QWORD *)v14 = *a4;
    Data = PtGetData(v14, v15, v16, v17);
    v24 = *(__int64 ***)(Data + 16);
    v25 = Data + 8;
    *v18 = v25;
    *(_QWORD *)(v14 + 16) = v24;
    if ( *v24 != (__int64 *)v25 )
      __fastfail(3u);
    *v24 = v18;
    *(_QWORD *)(v25 + 8) = v18;
    goto LABEL_5;
  }
  if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 512), a2, a3, 0LL, v14) < 0 )
  {
    IppDereferenceRoute(v14);
    return 0LL;
  }
LABEL_5:
  *(_QWORD *)(v14 + 72) = 0LL;
  *(_QWORD *)(v14 + 80) = 0LL;
  *(_QWORD *)(v14 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v14 + 72, 0LL, 0LL);
  v19 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v14 + 48) = a5;
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 144));
  }
  v20 = a7;
  if ( a7 )
  {
    v21 = a6 == 0;
    *(_QWORD *)(v14 + 136) = a7;
    if ( v21 )
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 4));
    else
      CarAcquireCacheAwareReference(*(_QWORD *)(v20 + 32), 1);
  }
  if ( Src )
    memmove((void *)(v14 + 152), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  *(_BYTE *)(v14 + 28) |= 0x80u;
  return v14;
}
