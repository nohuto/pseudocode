/*
 * XREFs of sub_180587974 @ 0x180587974
 * Callers:
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_180588D10 @ 0x180588D10 (sub_180588D10.c)
 *     sub_180589FBC @ 0x180589FBC (sub_180589FBC.c)
 */

__int64 __fastcall sub_180587974(__int64 a1, HKEY a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6, char a7)
{
  __int64 v8; // r14
  unsigned int v10; // edi
  int v11; // ebx
  LSTATUS v12; // eax
  _BYTE *v13; // r15
  signed __int32 v14; // r14d
  LSTATUS v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r10
  const wchar_t *v19; // rax
  LPDWORD lpcSubKeys; // [rsp+20h] [rbp-E0h]
  int lpcValues; // [rsp+38h] [rbp-C8h]
  unsigned int v23; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcchName[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  WCHAR pszName[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = a3;
  v26 = a3;
  v27 = a6;
  if ( a4 == 1 )
  {
    v10 = 1;
  }
  else if ( a4 == 2 )
  {
    v10 = 7;
  }
  else
  {
    v10 = a4 == 16;
  }
  *(_QWORD *)pcchName = 0LL;
  if ( is_mul_ok(v10, 1uLL) )
  {
    v11 = sub_18004A584(v10, 1, v10, (void **)pcchName);
    if ( v11 >= 0 )
    {
      v12 = RegQueryInfoKeyW(a2, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v12;
      if ( v12 > 0 )
        v11 = (unsigned __int16)v12 | 0x80070000;
      v13 = *(_BYTE **)pcchName;
      if ( v11 < 0 )
        goto LABEL_36;
      if ( cSubKeys )
      {
        v14 = cSubKeys - 1;
        do
        {
          if ( v14 < 0 )
            break;
          pcchName[0] = 260;
          v15 = SHEnumKeyExW(a2, v14, pszName, pcchName);
          v11 = v15;
          if ( v15 > 0 )
            v11 = (unsigned __int16)v15 | 0x80070000;
          if ( v11 < 0 )
          {
            if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
            {
              LODWORD(lpcSubKeys) = v11;
              sub_180541C50(*((_QWORD *)RequestContext + 2), 0x2Au, &stru_1806D9AC0, v14, lpcSubKeys);
            }
          }
          else if ( sub_180113F18(a2, pszName, (const WCHAR *)L"UiOrder", &v23) < 0 || v23 >= v10 )
          {
            sub_180588D10(v16, a2, a4, pszName, 0LL);
          }
          else
          {
            v13[v23] = 1;
          }
          --v14;
        }
        while ( v11 >= 0 );
        v8 = v26;
      }
      if ( v11 < 0 )
      {
LABEL_36:
        if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        {
          if ( a4 == 1 )
          {
            v19 = (const wchar_t *)L"Tile";
          }
          else if ( a4 == 2 )
          {
            v19 = L"Badge";
          }
          else
          {
            v19 = L"Alarm";
            if ( a4 != 16 )
              v19 = (const wchar_t *)L"Unknown";
          }
          sub_180589FBC(*((_QWORD *)RequestContext + 2), (__int64)v19, v11);
        }
      }
      else
      {
        v17 = v10;
        v18 = 0LL;
        do
        {
          if ( (unsigned int)v18 >= v10 )
            break;
          if ( !v13[v18] )
            v17 = (unsigned int)v18;
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (_DWORD)v17 == v10 );
        if ( (unsigned int)v17 < v10 )
        {
          LOBYTE(lpcValues) = a7;
          v11 = sub_180587C5C(v17, a2, v8, a4, a5, v27, v17, lpcValues, 0LL);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v11;
}
