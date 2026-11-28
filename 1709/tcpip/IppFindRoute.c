/*
 * XREFs of IppFindRoute @ 0x1C0066960
 * Callers:
 *     IppFindUnicastRouteUnderLock @ 0x1C0066B18 (IppFindUnicastRouteUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0068920 (IppGetHostRouteRW.c)
 *     IppGetNextRoute @ 0x1C016A580 (IppGetNextRoute.c)
 * Callees:
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

_QWORD *__fastcall IppFindRoute(__int64 a1, _QWORD *a2, _QWORD *a3, const void *a4)
{
  _QWORD *v8; // rbx

  v8 = a2;
  while ( a3 && *a3 != *(_QWORD *)(v8[6] + 16LL)
       || a4 && memcmp(a4, v8 + 20, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    v8 = (_QWORD *)(v8[1] - 8LL);
    if ( v8 == a2 )
      return 0LL;
  }
  return v8;
}
