/*
 * XREFs of ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804F8F20
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F9AA4 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 v4; // r15
  CDelegateFolderBaseNoUI *v7; // rcx
  int PropertyStorageFromIDList; // edi
  unsigned __int16 v9; // bx
  CDelegateFolderBaseNoUI *v10; // rcx
  int v11; // esi
  unsigned int v12; // r14d
  unsigned int v14; // [rsp+20h] [rbp-60h] BYREF
  void *v15; // [rsp+28h] [rbp-58h] BYREF
  int v16; // [rsp+30h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-48h] BYREF
  void *v18; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-20h] BYREF

  v4 = a2;
  PropertyStorageFromIDList = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 8)), a2, a3, a4);
  HIBYTE(v9) = 0;
  if ( PropertyStorageFromIDList == -2147467263 )
  {
    PropertyStorageFromIDList = 0;
    v4 |= 0x80000000uLL;
  }
  if ( !PropertyStorageFromIDList && (v4 & 0x80000000) != 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v7,
                                  a3,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v15);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                    v10,
                                    a4,
                                    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v18);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 40LL))(
                                      v15,
                                      &v14);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v11 = 0;
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 40LL))(v18, &v16);
          if ( PropertyStorageFromIDList >= 0 )
            v11 = v16 - v14;
          v12 = 0;
          if ( v14 )
          {
            while ( PropertyStorageFromIDList >= 0 )
            {
              if ( !v11 )
              {
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, BSTR *))(*(_QWORD *)v15 + 48LL))(
                                              v15,
                                              v12,
                                              &bstrString);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar1, 0, sizeof(propvar1));
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
                                                v15,
                                                bstrString,
                                                &propvar1);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    memset(&propvar2, 0, sizeof(propvar2));
                    PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
                                                  v18,
                                                  bstrString,
                                                  &propvar2);
                    if ( PropertyStorageFromIDList >= 0 )
                    {
                      v11 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                      PropVariantClear(&propvar2);
                    }
                    PropVariantClear(&propvar1);
                  }
                  SysFreeString(bstrString);
                }
                if ( ++v12 < v14 )
                  continue;
              }
              goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( PropertyStorageFromIDList >= 0 )
            {
              if ( v11 )
              {
                if ( v11 >= 0 )
                  LOBYTE(v9) = v11 > 0;
                else
                  v9 = -1;
                PropertyStorageFromIDList = v9;
              }
              else
              {
                PropertyStorageFromIDList = ILCompareRelIDs(
                                              (CNetFolder *)(this & -(__int64)(this != 8)),
                                              (char *)a3,
                                              (unsigned __int16 *)a4,
                                              v4);
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
