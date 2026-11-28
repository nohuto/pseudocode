/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18029F77C
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029B64C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180299374 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18029ABB4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18029B168 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18029CC00 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18029D4C4 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  unsigned __int16 *v11; // r14
  struct IWordSink *v12; // rbx
  __int64 v13; // r9
  DWORD v14; // edx
  int NLSString; // eax
  unsigned int v16; // r13d
  int v17; // r12d
  WCHAR *v18; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v21; // [rsp+48h] [rbp-30h] BYREF
  int v22; // [rsp+90h] [rbp+18h] BYREF

  v22 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszPath);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszPath);
  v11 = (unsigned __int16 *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v14 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 == COP_VALUE_NOTCONTAINS )
        {
          LOBYTE(v8) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          v12 = (struct IWordSink *)DirectUI::HAllocAndZero((DirectUI *)0x230);
          if ( v12 )
          {
            LODWORD(v12[1].lpVtbl) = 1;
            v12->lpVtbl = (struct IWordSinkVtbl *)&CWordMatch::`vftable';
            v12[67].lpVtbl = 0LL;
            HIDWORD(v12[68].lpVtbl) = a3;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v12 )
          {
            if ( (int)CWordMatch::Initialize((CWordMatch *)v12, v11, a4, a5) >= 0 )
            {
              CWordMatch::WordMatch(v12, v9, &v22, v13);
              v8 = v22;
            }
            CWordMatch::Release((CWordMatch *)v12);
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
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, L"Hang") )
  {
    goto LABEL_26;
  }
  v17 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (char **)&lpStringSource);
  if ( v17 >= 0 )
  {
    v17 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v11,
            (char **)&v21);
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
