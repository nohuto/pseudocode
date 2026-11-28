/*
 * XREFs of QueryRegSortVersionDll @ 0x180021A6C
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180021860 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     OpenSortingKey @ 0x180021CF0 (OpenSortingKey.c)
 *     QueryRegValue @ 0x180031E08 (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x180032A14 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegSortVersionDll(__int64 a1, wchar_t *a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v5; // ebx
  HANDLE v6; // rcx
  const wchar_t *v7; // r8
  _QWORD v9[2]; // [rsp+50h] [rbp+0h] BYREF

  v2 = (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL;
  v5 = 0;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  if ( (unsigned int)NlsConvertIntegerToString(*(unsigned int *)(a1 + 4), 16LL, 8LL, v2 + 16, 260) )
    return 0LL;
  v6 = hSortingKey;
  *(_QWORD *)v2 = v2 + 544;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
  if ( (unsigned int)QueryRegValue(v6, 1, 0LL) )
    return 0LL;
  v7 = (const wchar_t *)(*(_QWORD *)v2 + *(unsigned int *)(*(_QWORD *)v2 + 8LL));
  if ( !*v7 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  LOBYTE(v5) = StringCchCopyW(a2, 0x104uLL, v7) >= 0;
  return v5;
}
