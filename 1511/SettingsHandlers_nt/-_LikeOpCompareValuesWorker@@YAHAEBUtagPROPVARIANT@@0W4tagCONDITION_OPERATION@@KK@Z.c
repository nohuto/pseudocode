/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180258F48
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180258034 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180212234 (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180255AFC (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180255E80 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180257FC4 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180258430 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1802585D8 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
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
  const struct std::nothrow_t *v11; // rdx
  const unsigned __int16 *v12; // r8
  WCHAR *v13; // r14
  _DWORD *v14; // rbx
  int v15; // r9d
  DWORD v16; // edx
  int NLSString; // eax
  unsigned int v18; // r13d
  int v19; // r12d
  WCHAR *v20; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF

  v24 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v13 = (WCHAR *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v16 = a5 | 0x200000;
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
          v14 = CZeroInitNew::operator new(0x230uLL, v11);
          if ( v14 )
          {
            v14[2] = 1;
            *(_QWORD *)v14 = &CWordMatch::`vftable';
            *((_QWORD *)v14 + 67) = 0LL;
            v14[137] = a3;
          }
          else
          {
            v14 = 0LL;
          }
          if ( v14 )
          {
            if ( (int)CWordMatch::Initialize((CWordMatch *)v14, v13, (const unsigned __int16 *)a4, a5) >= 0 )
            {
              CWordMatch::WordMatch((CWordMatch *)v14, (const unsigned __int16 *)v9, &v24, v15);
              v8 = v24;
            }
            CWordMatch::Release((CWordMatch *)v14);
          }
        }
        return v8;
      }
      v16 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v16, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v18 = a5;
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, v12) )
  {
    goto LABEL_26;
  }
  v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v19 >= 0 )
  {
    v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v13,
            (unsigned __int16 **)&v23);
    if ( v19 >= 0 )
    {
      v20 = (WCHAR *)v23;
      LOBYTE(v8) = FindNLSString(0x412u, v18 | 0x100000, lpStringSource, -1, v23, -1, 0LL) >= 0;
      CoTaskMemFree_0(v20);
    }
    CoTaskMemFree_0((LPVOID)lpStringSource);
  }
  if ( v19 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, v18 | 0x100000, v9, -1, v13, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
