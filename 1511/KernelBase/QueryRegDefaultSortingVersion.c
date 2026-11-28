/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x18002C974
 * Callers:
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 * Callees:
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     OpenSortingKey @ 0x18002C910 (OpenSortingKey.c)
 *     NlsConvertStringToIntegerW @ 0x18002CA54 (NlsConvertStringToIntegerW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  HANDLE v3; // rcx
  _WORD *v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  v3 = hSortingKey;
  *(_QWORD *)v1 = v1 + 32;
  if ( (unsigned int)QueryRegValue(v3, 0LL, (void **)((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFE0uLL), 0x214u, 1, 0LL) )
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
