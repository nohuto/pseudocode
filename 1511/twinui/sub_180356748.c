/*
 * XREFs of sub_180356748 @ 0x180356748
 * Callers:
 *     sub_180356368 @ 0x180356368 (sub_180356368.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_180356748(const WCHAR *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  char v5; // cl
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  const WCHAR *v14; // r8
  int v15; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-18h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-18h]
  LPCWCH lpString2; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  lpString2 = a1;
  v4 = 0;
  v5 = *(_BYTE *)(*(_QWORD *)a2 + 16LL);
  if ( v5 )
  {
    if ( !*(_BYTE *)(*(_QWORD *)a3 + 16LL) )
      return v5 != 0 ? -1 : 1;
  }
  else if ( *(_BYTE *)(*(_QWORD *)a3 + 16LL) )
  {
    return v5 != 0 ? -1 : 1;
  }
  unknown_libname_1(&lpString1);
  v9 = (const WCHAR *)(v8 + 32);
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  if ( (int)sub_1800B2050(v7, v6, v9, v10, bIgnoreCase, &lpString1) >= 0 )
  {
    unknown_libname_1(&lpString2);
    v13 = -1LL;
    v14 = (const WCHAR *)(*(_QWORD *)a3 + 32LL);
    do
      ++v13;
    while ( v14[v13] );
    if ( (int)sub_1800B2050(v12, v11, v14, v13, bIgnoreCasea, &lpString2) >= 0 )
    {
      v15 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1);
      if ( v15 == 1 )
      {
        v4 = -1;
      }
      else if ( v15 == 3 )
      {
        v4 = 1;
      }
    }
    sub_1800E4E50((void **)&lpString2);
  }
  sub_1800E4E50((void **)&lpString1);
  return v4;
}
