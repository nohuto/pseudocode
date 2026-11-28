/*
 * XREFs of sub_18055E46C @ 0x18055E46C
 * Callers:
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_180568BB8 @ 0x180568BB8 (sub_180568BB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_18055E46C(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r8
  LPCWSTR pszStr1; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = 0;
  if ( a2 == 14 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a1 + 88LL))(a1, &pszStr1);
    if ( v4 >= 0 )
    {
      if ( pszStr1 )
      {
        v5 = -1LL;
        v6 = -1LL;
        do
          ++v6;
        while ( pszStr1[v6] );
        if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", v6) )
        {
          do
            ++v5;
          while ( pszStr1[v5] );
          if ( !StrCmpNICW(pszStr1, L"System.StructuredQueryType.AllBitsSet", v5) )
            *a3 = 2;
        }
        else
        {
          *a3 = 3;
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
    }
  }
  return (unsigned int)v4;
}
