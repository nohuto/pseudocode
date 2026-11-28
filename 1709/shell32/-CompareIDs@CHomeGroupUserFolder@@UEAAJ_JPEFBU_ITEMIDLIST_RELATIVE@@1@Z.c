/*
 * XREFs of ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041C910
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802329FC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802F4E88 (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x18041DA78 (-_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18041E49C (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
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
  bool v11; // r12
  const WCHAR *v12; // rax
  char v13; // r11
  int v14; // ecx
  unsigned int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-55h] BYREF
  DWORD nSize; // [rsp+38h] [rbp-51h] BYREF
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
        PropertyForItem = 1;
        v11 = CompareStringOrdinal(Buffer, -1, String, -1, 1) == 2;
        v12 = CPropVariant::GetString((CPropVariant *)&propvar2);
        CompareStringOrdinal(Buffer, -1, v12, -1, 1);
        ILGetSizeAndDepth(a3, &v18);
        ILGetSizeAndDepth(a4, &v17);
        if ( v18 != v17 || v17 != 1 )
          goto LABEL_9;
        if ( v11 )
        {
          PropertyForItem = (unsigned __int16)-(v13 == 0);
        }
        else if ( !v13 )
        {
LABEL_9:
          v14 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          if ( v14 >= 0 )
          {
            v15 = v14 > 0;
            if ( v14 <= 0 && (a2 & 0x10000000) == 0 )
              v15 = CHomeGroupUserFolder::_CompareAttributes(v5, a3, a4);
          }
          else
          {
            v15 = 0xFFFF;
          }
          PropertyForItem = CompareIDsImpl2(v15, (struct IShellFolder2 *)(this & -(__int64)(v5 != 0LL)), a2, a3, a4);
        }
      }
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyForItem;
}
