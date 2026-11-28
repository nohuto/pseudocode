/*
 * XREFs of ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800FEC80
 * Callers:
 *     <none>
 * Callees:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007859C (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180078F10 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180088C48 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FE870 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  int IDList; // ebx
  unsigned int v11; // eax
  unsigned __int16 *v13; // [rsp+40h] [rbp-68h] BYREF
  void *v14; // [rsp+48h] [rbp-60h] BYREF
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
                       &v14);
            if ( IDList < 0 )
              goto LABEL_19;
            IDList = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       a2,
                       a3,
                       v13,
                       0LL,
                       &v15,
                       a7);
            if ( IDList >= 0 )
              IDList = _ILCombineAndFree((ITEMIDLIST *)*a6, (ITEMIDLIST *)v15, a6);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( IDList < 0 )
LABEL_19:
              Pidl_Set((volatile __int64 *)a6, 0LL);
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
