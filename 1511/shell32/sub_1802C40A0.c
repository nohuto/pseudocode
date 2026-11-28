/*
 * XREFs of sub_1802C40A0 @ 0x1802C40A0
 * Callers:
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802C3D3C (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802C3F20 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     sub_1802C405C @ 0x1802C405C (sub_1802C405C.c)
 */

__int64 __fastcall sub_1802C40A0(_WORD *a1, __int64 a2, _QWORD *a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    *a3 = 0LL;
  else
    return (unsigned int)sub_1802C405C(a1, a2, a3);
  return (unsigned int)v3;
}
