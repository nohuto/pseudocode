/*
 * XREFs of IppStartRouteManager @ 0x1C00AE4A0
 * Callers:
 *     <none>
 * Callees:
 *     RngInitializeRngPool @ 0x1C00BB774 (RngInitializeRngPool.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IppCleanupRouteManager @ 0x1C0169370 (IppCleanupRouteManager.c)
 *     IppRegQueryDwordValue @ 0x1C0218308 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // edi
  __int64 Pool; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"DisableRandomFlowLabel");
  *(_QWORD *)(a1 + 21032) = 0LL;
  *(_QWORD *)(a1 + 21040) = 0LL;
  *(_QWORD *)(a1 + 21048) = 0LL;
  if ( !(unsigned __int8)RngInitializeRngPool(a1 + 21032, 0x2000LL, 1735290953LL) )
    goto LABEL_9;
  Pool = FsbCreatePool(*(unsigned __int16 *)(a1 + 50), 0LL, 1634750537LL, 0LL);
  *(_QWORD *)(a1 + 18096) = Pool;
  if ( !Pool )
    goto LABEL_9;
  v4 = FsbCreatePool(*(unsigned __int16 *)(a1 + 52), 0LL, 1885761609LL, 0LL);
  *(_QWORD *)(a1 + 18104) = v4;
  if ( v4
    && (v5 = FsbCreatePool(152LL, 0LL, 1886015561LL, 0LL), (*(_QWORD *)(a1 + 18120) = v5) != 0LL)
    && (v6 = FsbCreatePool(*(unsigned __int16 *)(a1 + 48), 0LL, 1920299081LL, 0LL), (*(_QWORD *)(a1 + 18088) = v6) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x800u);
  }
  else
  {
LABEL_9:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids);
    }
    IppCleanupRouteManager(a1);
    return (unsigned int)-1073741670;
  }
  return v2;
}
