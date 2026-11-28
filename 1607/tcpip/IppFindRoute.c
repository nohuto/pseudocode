/*
 * XREFs of IppFindRoute @ 0x1C00958E0
 * Callers:
 *     IppFindUnicastRouteUnderLock @ 0x1C00A9FEC (IppFindUnicastRouteUnderLock.c)
 *     IppGetNextRoute @ 0x1C015FBB0 (IppGetNextRoute.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

_QWORD *__fastcall IppFindRoute(__int64 a1, _QWORD *a2, _QWORD *a3, const void *a4)
{
  _QWORD *v8; // rbx

  v8 = a2;
  while ( a3 && *a3 != *(_QWORD *)(v8[6] + 16LL)
       || a4 && memcmp(a4, v8 + 19, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    v8 = (_QWORD *)(v8[1] - 8LL);
    if ( v8 == a2 )
      return 0LL;
  }
  return v8;
}
