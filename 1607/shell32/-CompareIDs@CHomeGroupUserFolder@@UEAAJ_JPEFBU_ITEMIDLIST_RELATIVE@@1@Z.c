/*
 * XREFs of ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804AB620
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x18038CFE0 (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1804ACB50 (-_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804AD4D4 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::CompareIDs(
        CHomeGroupUserFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CHomeGroupUserFolder *v5; // r14
  int PropertyForItem; // ebx
  const WCHAR *v8; // rsi
  const WCHAR *bstrVal; // r8
  unsigned __int16 v10; // di
  bool v11; // r13
  char v12; // r11
  int v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-65h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h]
  unsigned __int64 v20; // [rsp+40h] [rbp-59h]
  DWORD nSize; // [rsp+48h] [rbp-51h] BYREF
  PROPVARIANT propvar2; // [rsp+50h] [rbp-49h] BYREF
  PROPVARIANT propvar1; // [rsp+68h] [rbp-31h] BYREF
  WCHAR Buffer[16]; // [rsp+80h] [rbp-19h] BYREF

  v19 = a2;
  v5 = (CHomeGroupUserFolder *)((char *)this - 24);
  v20 = (unsigned __int64)this;
  propvar1.vt = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(
                      (CHomeGroupUserFolder *)((char *)this - 24),
                      a3,
                      &PKEY_ParsingName,
                      &propvar1);
  if ( PropertyForItem >= 0 )
  {
    propvar2.vt = 0;
    PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(v5, a4, &PKEY_ParsingName, &propvar2);
    if ( PropertyForItem >= 0 )
    {
      nSize = 16;
      if ( GetComputerNameW(Buffer, &nSize) || (PropertyForItem = ResultFromKnownLastError(), PropertyForItem >= 0) )
      {
        v8 = &pszPath;
        if ( propvar1.vt == 31 )
        {
          bstrVal = propvar1.bstrVal;
        }
        else
        {
          bstrVal = &pszPath;
          if ( propvar1.hVal.QuadPart )
            bstrVal = propvar1.bstrVal;
        }
        v10 = -1;
        PropertyForItem = 1;
        v11 = CompareStringOrdinal(Buffer, -1, bstrVal, -1, 1) == 2;
        if ( propvar2.vt == 31 )
        {
          v8 = propvar2.bstrVal;
        }
        else if ( propvar2.hVal.QuadPart )
        {
          v8 = propvar2.bstrVal;
        }
        CompareStringOrdinal(Buffer, -1, v8, -1, 1);
        ILGetSizeAndDepth(a3, &v18);
        ILGetSizeAndDepth(a4, &v17);
        if ( v18 != v17 || v17 != 1 )
          goto LABEL_17;
        if ( v11 )
        {
          PropertyForItem = (unsigned __int16)-(v12 == 0);
        }
        else if ( !v12 )
        {
LABEL_17:
          v13 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          if ( v13 >= 0 )
            v10 = v13 > 0;
          v14 = v19;
          v15 = v10;
          if ( !v10 && (v19 & 0x10000000) == 0 )
            v15 = CHomeGroupUserFolder::_CompareAttributes(v5, a3, a4);
          PropertyForItem = CompareIDsImpl2(v15, (struct IShellFolder2 *)(v20 & -(__int64)(v5 != 0LL)), v14, a3, a4);
        }
      }
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyForItem;
}
