/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x18002C9B8
 * Callers:
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x18002CA90 (NlsConvertStringToIntegerW.c)
 *     OpenSortingKey @ 0x18002CB50 (OpenSortingKey.c)
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  HANDLE v3; // rcx
  _WORD *v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  v3 = hSortingKey;
  *(_QWORD *)v1 = v1 + 32;
  if ( (unsigned int)QueryRegValue(v3, 1, 0LL) )
    return 0LL;
  v4 = (_WORD *)(*(unsigned int *)(*(_QWORD *)v1 + 8LL) + *(_QWORD *)v1);
  if ( !*v4 )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 != 8 || !(unsigned int)NlsConvertStringToIntegerW(v4, 16LL, 8LL, a1 + 4) )
    return 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 8) = *v6;
  return result;
}
