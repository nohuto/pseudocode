/*
 * XREFs of ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180107E80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CF170 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180107A30 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::ParseDisplayName(
        CControlPanelCategoryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int IDList; // esi
  unsigned int v11; // eax
  unsigned __int16 *v13; // [rsp+40h] [rbp-68h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-60h] BYREF
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+50h] [rbp-58h] BYREF
  WCHAR pszSrc; // [rsp+58h] [rbp-50h] BYREF

  IDList = -2147024809;
  if ( a6 )
  {
    if ( a4 )
    {
      v13 = a4;
      *a6 = 0LL;
      IDList = NextSegment((const unsigned __int16 **)&v13, &pszSrc, 4uLL, 1);
      if ( IDList >= 0 )
      {
        v11 = StrToIntW(&pszSrc);
        switch ( v11 )
        {
          case 4u:
            v11 = 2;
            break;
          case 0xAu:
            v11 = 5;
            break;
          case 0xBu:
            v11 = 0;
            break;
        }
        IDList = CControlPanelCategoryFolder::CreateIDList(v11, a6);
        if ( IDList >= 0 )
        {
          if ( v13 )
          {
            IDList = CControlPanelCategoryFolder::BindToObject(
                       this,
                       *a6,
                       a3,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)v14);
            if ( IDList < 0 )
              goto LABEL_19;
            IDList = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**(_QWORD **)v14 + 24LL))(
                       *(_QWORD *)v14,
                       a2,
                       a3,
                       v13,
                       0LL,
                       &v15,
                       a7);
            if ( IDList >= 0 )
              IDList = _ILCombineAndFree(*a6, v15, a6);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
            if ( IDList < 0 )
LABEL_19:
              Pidl_Set(a6);
          }
          else if ( a7 && *a7 && *a6 )
          {
            *a7 &= 0xA0000004;
          }
        }
      }
    }
  }
  return (unsigned int)IDList;
}
