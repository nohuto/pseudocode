/*
 * XREFs of IppStartRouteManager @ 0x1C00ABAC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppCleanupRouteManager @ 0x1C0154FD0 (IppCleanupRouteManager.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 Pool; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = 0;
  Pool = FsbCreatePool(*(unsigned __int16 *)(a1 + 52), 0LL, 1634750537LL, 0LL);
  *(_QWORD *)(a1 + 18056) = Pool;
  if ( Pool
    && (v4 = FsbCreatePool(*(unsigned __int16 *)(a1 + 54), 0LL, 1885761609LL, 0LL), (*(_QWORD *)(a1 + 18064) = v4) != 0LL)
    && (v5 = FsbCreatePool(152LL, 0LL, 1886015561LL, 0LL), (*(_QWORD *)(a1 + 18080) = v5) != 0LL)
    && (v6 = FsbCreatePool(*(unsigned __int16 *)(a1 + 50), 0LL, 1920299081LL, 0LL), (*(_QWORD *)(a1 + 18048) = v6) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 0x800u);
  }
  else
  {
    v2 = -1073741670;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids);
    }
    IppCleanupRouteManager(a1);
  }
  return v2;
}
