/*
 * XREFs of sub_180568EA8 @ 0x180568EA8
 * Callers:
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 * Callees:
 *     sub_1800583B0 @ 0x1800583B0 (sub_1800583B0.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180567F24 @ 0x180567F24 (sub_180567F24.c)
 *     sub_180568390 @ 0x180568390 (sub_180568390.c)
 *     sub_180568538 @ 0x180568538 (sub_180568538.c)
 *     sub_18057AE68 @ 0x18057AE68 (sub_18057AE68.c)
 *     sub_18057B1F0 @ 0x18057B1F0 (sub_18057B1F0.c)
 */

__int64 __fastcall sub_180568EA8(PROPVARIANT *propvarIn, PROPVARIANT *a2, int a3, LCID a4, int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const WCHAR *v11; // r14
  _DWORD *v12; // rbx
  int v13; // r9d
  DWORD v14; // edx
  int NLSString; // eax
  int v16; // r13d
  int v17; // r12d
  WCHAR *v18; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v21; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+18h] BYREF

  v22 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v11 = lpStringValue;
  if ( a3 != 7 )
  {
    if ( a3 == 8 )
    {
      v14 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != 9 )
      {
        if ( a3 == 10 )
        {
          LOBYTE(v8) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == 11 )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          v12 = sub_1800583B0(0x230uLL);
          if ( v12 )
          {
            v12[2] = 1;
            *(_QWORD *)v12 = &off_18061EDD8;
            *((_QWORD *)v12 + 67) = 0LL;
            v12[137] = a3;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v12 )
          {
            if ( (int)sub_180567F24((__int64)v12, (__int64)v11, a4, a5) >= 0 )
            {
              sub_180568538((__int64)v12, (__int64)v9, &v22, v13);
              v8 = v22;
            }
            sub_180568390(v12);
          }
        }
        return v8;
      }
      v14 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v14, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v16 = a5;
  if ( a4 != 1042 || (unsigned int)sub_18057B1F0(&qword_180760E98, v9, L"Hang") )
    goto LABEL_26;
  v17 = sub_18057AE68(&qword_180760EA8, v9, &lpStringSource);
  if ( v17 >= 0 )
  {
    v17 = sub_18057AE68(&qword_180760EA8, v11, &v21);
    if ( v17 >= 0 )
    {
      v18 = (WCHAR *)v21;
      LOBYTE(v8) = FindNLSString(0x412u, v16 | 0x100000, lpStringSource, -1, v21, -1, 0LL) >= 0;
      CoTaskMemFree(v18);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v17 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, v16 | 0x100000, v9, -1, v11, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
