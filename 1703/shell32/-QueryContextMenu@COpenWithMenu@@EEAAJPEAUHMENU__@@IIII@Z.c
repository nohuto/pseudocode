/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180090240
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x180090738 (-ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x1800907B8 (-StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x180090994 (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180091408 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800914AC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     PathIsLnk @ 0x180203C14 (PathIsLnk.c)
 *     SHAssocEnumHandlers @ 0x180244FF0 (SHAssocEnumHandlers.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18033A084 (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  const WCHAR *v9; // rcx
  unsigned int v10; // esi
  int v11; // r12d
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v17; // rcx
  const WCHAR *v18; // rcx
  IEnumAssocHandlers *v19; // rbx
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+28h] [rbp-D8h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v24[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::StartActivity((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v24);
  v9 = (const WCHAR *)*((_QWORD *)this + 12);
  v10 = 0;
  v11 = 0;
  *((_DWORD *)this + 17) = a4;
  ExtensionW = PathFindExtensionW(v9);
  v13 = L".cmd";
  do
  {
    if ( !lstrcmpiW(ExtensionW, v13) )
      goto LABEL_7;
    v14 = -1LL;
    while ( v13[++v14] != 0 )
      ;
    v13 += v14 + 1;
  }
  while ( *v13 );
  if ( (unsigned int)PathIsLnk(*((_QWORD *)this + 12))
    || (v17 = (const WCHAR *)*((_QWORD *)this + 12)) != 0LL && !StrCmpICW(v17, L".symlink") )
  {
LABEL_7:
    OpenWithTelemetry::OpenWithMenuQueryContextMenu::ExeOrLnk((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v24);
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v24);
    goto LABEL_8;
  }
  if ( (a6 & 0x800) == 0 )
  {
    v18 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( v18 )
    {
      if ( *v18 && SHAssocEnumHandlers(v18, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
      {
        v19 = ppEnumHandler;
        v11 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
        ((void (__fastcall *)(IEnumAssocHandlers *))v19->lpVtbl->Release)(v19);
      }
    }
  }
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  LoadStringW(g_hinst, 5377 - (v11 != 0), Buffer, 80);
  if ( !v11 )
  {
    *(_QWORD *)&mi.fMask = 50LL;
    goto LABEL_21;
  }
  PopupMenu = CreatePopupMenu();
  *((_QWORD *)this + 7) = PopupMenu;
  if ( PopupMenu )
  {
    *((_DWORD *)this + 16) = 1;
    mi.wID = a4 + 2;
    *(_QWORD *)&mi.fMask = 50LL;
    mi.dwTypeData = Buffer;
    InsertMenuItemW(PopupMenu, 0, 1, &mi);
    mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
    *(_QWORD *)&mi.fMask = 22LL;
LABEL_21:
    mi.dwTypeData = Buffer;
    mi.wID = a4;
    InsertMenuItemW(a2, a3, 1, &mi);
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v24);
  v10 = 17;
LABEL_8:
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v24);
  return v10;
}
