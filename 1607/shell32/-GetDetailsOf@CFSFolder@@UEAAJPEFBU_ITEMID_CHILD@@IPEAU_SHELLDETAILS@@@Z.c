/*
 * XREFs of ?GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18043ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@Z @ 0x18036CDE0 (-GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@.c)
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x18043E4EC (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 *     ?_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18043E958 (-_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetDetailsOf(
        struct IPropertyDescriptionList **this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3,
        struct _SHELLDETAILS *a4)
{
  unsigned int v5; // edi
  const struct IDFOLDER *v8; // rax
  const struct IDFOLDER *v9; // r15
  HRESULT BasicColumnStringByColNumber; // ebx
  IPropertyStore *pps; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+38h] [rbp-70h] BYREF
  IPropertyDescription *ppd; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-60h] BYREF

  v5 = (unsigned int)a3;
  v8 = CFSFolder::_IsValidID((CFSFolder *)this, a2, a3);
  a4->str.uType = 2;
  v9 = v8;
  a4->str.cStr[0] = 0;
  BasicColumnStringByColNumber = CFSFolder::_EnsureMetadataList((CFSFolder *)(this - 6));
  if ( BasicColumnStringByColNumber >= 0 )
  {
    BasicColumnStringByColNumber = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))this[72]->lpVtbl->GetCount)(
                                     this[72],
                                     &v15);
    if ( BasicColumnStringByColNumber >= 0 )
    {
      if ( v5 < v15 )
      {
        if ( v9 )
        {
          BasicColumnStringByColNumber = CFSFolder::_GetBasicColumnStringByColNumber(
                                           (CFSFolder *)(this - 6),
                                           a2,
                                           v5,
                                           a4);
          if ( BasicColumnStringByColNumber < 0 )
          {
            BasicColumnStringByColNumber = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, IPropertyDescription **))this[72]->lpVtbl->GetAt)(
                                             this[72],
                                             v5,
                                             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                             &ppd);
            if ( BasicColumnStringByColNumber >= 0 )
            {
              BasicColumnStringByColNumber = ((__int64 (__fastcall *)(char *, const struct _ITEMID_CHILD *, GUID *, __int64 *))this[25][3].lpVtbl)(
                                               (char *)this + 200,
                                               a2,
                                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                               &v13);
              if ( BasicColumnStringByColNumber >= 0 )
              {
                BasicColumnStringByColNumber = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IPropertyStore **))(*(_QWORD *)v13 + 24LL))(
                                                 v13,
                                                 0LL,
                                                 &BHID_PropertyStore,
                                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                                 &pps);
                if ( BasicColumnStringByColNumber >= 0 )
                {
                  BasicColumnStringByColNumber = PSFormatPropertyValue(pps, ppd, PDFF_DEFAULT, &a4->str.pOleStr);
                  if ( BasicColumnStringByColNumber >= 0 )
                    a4->str.uType = 0;
                  ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
              ((void (__fastcall *)(IPropertyDescription *))ppd->lpVtbl->Release)(ppd);
            }
          }
        }
        else
        {
          return (unsigned int)GetDetailsOfFromPropertyDescriptionList(this[72], v5, a4);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)BasicColumnStringByColNumber;
}
