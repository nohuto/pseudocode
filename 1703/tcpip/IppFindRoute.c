/*
 * XREFs of IppFindRoute @ 0x1C00AAE10
 * Callers:
 *     IppFindUnicastRouteUnderLock @ 0x1C008B814 (IppFindUnicastRouteUnderLock.c)
 *     IppGetNextRoute @ 0x1C01620D0 (IppGetNextRoute.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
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
