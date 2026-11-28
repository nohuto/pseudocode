/*
 * XREFs of ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1804CA170
 * Callers:
 *     EasEngineIsEASInstalled @ 0x1804C9B88 (EasEngineIsEASInstalled.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804C9DCC (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _ParsePolicies(
        unsigned int a1,
        struct _tagEASPolicy *a2,
        struct _tagPasswordPolicies *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // ecx

  v6 = 0;
  *a4 = 0;
  *(_QWORD *)((char *)a3 + 12) = 0LL;
  v9 = 0;
  *a5 = 0;
  *a6 = 0;
  *(_QWORD *)a3 = 0LL;
  for ( *((_DWORD *)a3 + 2) = 0; v9 < a1; a2 = (struct _tagEASPolicy *)((char *)a2 + 32) )
  {
    v10 = *((unsigned __int16 *)a2 + 4);
    if ( v10 >= 2 )
    {
      if ( v10 == 19 )
      {
        v11 = *((_DWORD *)a2 + 4);
      }
      else
      {
        if ( v10 != 11 )
        {
          v6 = -1073741637;
          DbgPrintfW(
            1u,
            (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225659LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            728,
            L"Invalid Policy Type",
            &pszPath);
          return v6;
        }
        if ( *(_DWORD *)a2 != 5 && *(_DWORD *)a2 != 8 )
        {
          v6 = -1073741811;
          DbgPrintfW(
            1u,
            (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225485LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            720,
            L"Invalid policy value",
            &pszPath);
          return v6;
        }
        v11 = *((__int16 *)a2 + 8);
      }
      if ( *(_DWORD *)a2 >= 9u )
      {
        v6 = -1073741811;
        DbgPrintfW(
          1u,
          (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225485LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          734,
          L"Invalid policy value:For new policies update nALL_POLICIES",
          &pszPath);
        return v6;
      }
      switch ( *(_DWORD *)a2 )
      {
        case 1:
          *(_DWORD *)a3 = v11;
          break;
        case 2:
          *((_DWORD *)a3 + 1) = v11;
          break;
        case 3:
          *((_DWORD *)a3 + 2) = v11;
          break;
        case 4:
          *((_DWORD *)a3 + 3) = v11;
          break;
        case 5:
          *((_DWORD *)a3 + 4) = v11 != 0;
          break;
        case 6:
          *a4 = v11;
          break;
        case 7:
          *a5 = v11;
          break;
        case 8:
          *a6 = v11 != 0;
          break;
      }
    }
    ++v9;
  }
  return v6;
}
