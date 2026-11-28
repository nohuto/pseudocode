/*
 * XREFs of QueryRegSortVersionDll @ 0x180038248
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180038044 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     NlsConvertIntegerToString @ 0x180028914 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     OpenSortingKey @ 0x18002C910 (OpenSortingKey.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegSortVersionDll(__int64 a1, wchar_t *a2)
{
  wchar_t *v2; // rbp
  unsigned int v5; // ebx
  HANDLE v6; // rcx
  const wchar_t *v7; // r8
  _QWORD v9[2]; // [rsp+50h] [rbp+0h] BYREF

  v2 = (wchar_t *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL);
  v5 = 0;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  if ( NlsConvertIntegerToString(*(_DWORD *)(a1 + 4), 0x10u, 8u, v2 + 8, 0x104u) )
    return 0LL;
  v6 = hSortingKey;
  *(_QWORD *)v2 = v2 + 272;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
  if ( (unsigned int)QueryRegValue(v6, v2 + 8, (void **)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL), 0x214u, 1, 0LL) )
    return 0LL;
  v7 = (const wchar_t *)(*(_QWORD *)v2 + *(unsigned int *)(*(_QWORD *)v2 + 8LL));
  if ( !*v7 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  LOBYTE(v5) = StringCchCopyW(a2, 0x104uLL, v7) >= 0;
  return v5;
}
