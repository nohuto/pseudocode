/*
 * XREFs of sub_1805683E0 @ 0x1805683E0
 * Callers:
 *     sub_180567874 @ 0x180567874 (sub_180567874.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_180567BE4 @ 0x180567BE4 (sub_180567BE4.c)
 *     sub_1805692B8 @ 0x1805692B8 (sub_1805692B8.c)
 *     sub_18057AD3C @ 0x18057AD3C (sub_18057AD3C.c)
 */

__int64 __fastcall sub_1805683E0(__int64 a1, const PROPVARIANT *a2, unsigned int a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edx
  const WCHAR *v13; // r10
  const WCHAR *v14; // r8
  unsigned int v15; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT v18; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  *a5 = 0;
  if ( *(_WORD *)a1 == 65 && *(_DWORD *)(a1 + 8) == 12 && a3 - 1 <= 5 )
  {
    v9 = PropVariantToStringWithDefault(a2, &pszDefault);
    if ( *v9 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      if ( (unsigned int)sub_180567BE4(v9, v10, 0, &v18) )
      {
        v11 = *(_QWORD *)(a1 + 16);
        v12 = 0;
        if ( (*(_BYTE *)(v11 + 8) & 2) != 0 )
        {
          v13 = L"0000000000000000000";
          v12 = 19;
        }
        else
        {
          v13 = *(const WCHAR **)(a1 + 16);
          v14 = v13;
          do
          {
            if ( !*v14 )
              break;
            ++v12;
            ++v14;
          }
          while ( (unsigned __int64)v12 < 2 );
        }
        if ( (unsigned int)sub_180567BE4(v13, v12, *(_DWORD *)(v11 + 4), &pvar) )
        {
          v15 = sub_18057AD3C(v18.bstrblobVal.pData, v18.ulVal, pvar.bstrblobVal.pData, pvar.ulVal);
          v5 = sub_1805692B8(v15, a3, a4, a5);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v18);
      }
    }
  }
  else if ( !*(_WORD *)a1 )
  {
    *a5 = 1;
  }
  return v5;
}
