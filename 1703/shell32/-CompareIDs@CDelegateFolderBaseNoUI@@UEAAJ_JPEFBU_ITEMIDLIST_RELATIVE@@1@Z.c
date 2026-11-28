/*
 * XREFs of ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18047B9E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180297984 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x1804733E4 (ILCompareRelIDs.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18047C790 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 v6; // r15
  CDelegateFolderBaseNoUI *v7; // rcx
  int PropertyStorageFromIDList; // edi
  unsigned __int16 v9; // bx
  CDelegateFolderBaseNoUI *v10; // rcx
  int v11; // esi
  unsigned int v12; // r14d
  void *v14; // [rsp+20h] [rbp-60h] BYREF
  int v15; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  struct IShellFolder2 *v18; // [rsp+40h] [rbp-40h]
  PROPVARIANT propvar2; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+30h] BYREF

  v6 = a2;
  v18 = (struct IShellFolder2 *)(this & -(__int64)(this != 8));
  PropertyStorageFromIDList = CompareIDsImpl(v18, a2, a3, a4);
  HIBYTE(v9) = 0;
  if ( PropertyStorageFromIDList == -2147467263 )
  {
    PropertyStorageFromIDList = 0;
    v6 |= 0x80000000uLL;
  }
  if ( !PropertyStorageFromIDList && (v6 & 0x80000000) != 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v7,
                                  a3,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v14);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                    v10,
                                    a4,
                                    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v17);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 40LL))(
                                      v14,
                                      &v21);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v11 = 0;
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v17 + 40LL))(v17, &v15);
          if ( PropertyStorageFromIDList >= 0 )
            v11 = v15 - v21;
          v12 = 0;
          if ( v21 )
          {
            while ( PropertyStorageFromIDList >= 0 )
            {
              if ( !v11 )
              {
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, BSTR *))(*(_QWORD *)v14 + 48LL))(
                                              v14,
                                              v12,
                                              &bstrString);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar1, 0, sizeof(propvar1));
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v14 + 24LL))(
                                                v14,
                                                bstrString,
                                                &propvar1);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    memset(&propvar2, 0, sizeof(propvar2));
                    PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
                                                  v17,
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
                if ( ++v12 < v21 )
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
                                              (__int64)v18,
                                              (const ITEMIDLIST *)a3,
                                              (unsigned __int16 *)a4,
                                              v6);
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
