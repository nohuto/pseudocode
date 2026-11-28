/*
 * XREFs of ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180419E90
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180230DFC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802F713C (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x18041B004 (-_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18041B978 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CHomeGroupUserFolder *v5; // rdi
  int PropertyForItem; // ebx
  const WCHAR *String; // rax
  unsigned __int16 v11; // si
  const WCHAR *v12; // rax
  char v13; // r11
  int v14; // eax
  unsigned int v15; // eax
  bool v17; // [rsp+30h] [rbp-59h]
  unsigned int v18; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-51h] BYREF
  DWORD nSize; // [rsp+3Ch] [rbp-4Dh] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-49h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Buffer[16]; // [rsp+70h] [rbp-19h] BYREF

  v5 = (CHomeGroupUserFolder *)(this - 24);
  propvar1.vt = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(
                      (CHomeGroupUserFolder *)(this - 24),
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
        String = CPropVariant::GetString((CPropVariant *)&propvar1);
        v11 = -1;
        PropertyForItem = 1;
        v17 = CompareStringOrdinal(Buffer, -1, String, -1, 1) == 2;
        v12 = CPropVariant::GetString((CPropVariant *)&propvar2);
        CompareStringOrdinal(Buffer, -1, v12, -1, 1);
        ILGetSizeAndDepth(a3, &v19);
        ILGetSizeAndDepth(a4, &v18);
        if ( v19 != v18 || v18 != 1 )
          goto LABEL_9;
        if ( v17 )
        {
          PropertyForItem = (unsigned __int16)-(v13 == 0);
        }
        else if ( !v13 )
        {
LABEL_9:
          v14 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          if ( v14 >= 0 )
            v11 = v14 > 0;
          v15 = v11;
          if ( !v11 && (a2 & 0x10000000) == 0 )
            v15 = CHomeGroupUserFolder::_CompareAttributes(v5, a3, a4);
          PropertyForItem = CompareIDsImpl2(v15, (struct IShellFolder2 *)(this & -(__int64)(v5 != 0LL)), a2, a3, a4);
        }
      }
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyForItem;
}
