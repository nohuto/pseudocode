/*
 * XREFs of QueryRegSortVersionDll @ 0x18001FCEC
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001FB1C (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x18002015C (OpenSortingKey.c)
 *     QueryRegValue @ 0x18002770C (QueryRegValue.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
