/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180045020
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x180016338 (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     SHAssocEnumHandlers @ 0x180018E90 (SHAssocEnumHandlers.c)
 *     PathIsLnk @ 0x180044A14 (PathIsLnk.c)
 *     ?ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x1800460A4 (-ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x1800461B0 (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1800A94DC (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C4B94 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C4C34 (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  struct OpenWithLogging *v10; // rax
  unsigned int v11; // edi
  const struct _TlgProvider_t *v12; // rbx
  const WCHAR *v13; // rcx
  BOOL v14; // r14d
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rcx
  IEnumAssocHandlers *v18; // rbx
  const GUID *v19; // rax
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler[2]; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[40]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  IEnumAssocHandlers **v25; // [rsp+1F0h] [rbp+F0h]
  __int64 v26; // [rsp+1F8h] [rbp+F8h]
  WCHAR Buffer[80]; // [rsp+200h] [rbp+100h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v23);
  v10 = OpenWithLogging::Instance();
  v11 = 0;
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL) )
  {
    LODWORD(ppEnumHandler[0]) = GetCurrentThreadId();
    v25 = ppEnumHandler;
    v26 = 4LL;
    v19 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v23);
    TlgWrite(v12, &unk_180631558, (LPCGUID)(v23[6] + 8LL), v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(v23);
  v13 = (const WCHAR *)*((_QWORD *)this + 12);
  v14 = 0;
  *((_DWORD *)this + 17) = a4;
  if ( !PathIsExe(v13) && !(unsigned int)PathIsLnk(*((const WCHAR **)this + 12)) )
  {
    v16 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v16 || StrCmpICW(v16, L".symlink") )
    {
      if ( (a6 & 0x800) == 0 )
      {
        v17 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v17 )
        {
          if ( *v17 && SHAssocEnumHandlers(v17, ASSOC_FILTER_RECOMMENDED, ppEnumHandler) >= 0 )
          {
            v18 = ppEnumHandler[0];
            v14 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler[0]);
            ((void (__fastcall *)(IEnumAssocHandlers *))v18->lpVtbl->Release)(v18);
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      LoadStringW(g_hinst, 5377 - v14, Buffer, 80);
      if ( v14 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
          goto LABEL_18;
        *(_QWORD *)&mi.fMask = 50LL;
        mi.wID = a4 + 2;
        mi.dwTypeData = Buffer;
        *((_DWORD *)this + 16) = 1;
        InsertMenuItemW(PopupMenu, 0, 1, &mi);
        mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
        *(_QWORD *)&mi.fMask = 22LL;
      }
      else
      {
        *(_QWORD *)&mi.fMask = 50LL;
      }
      mi.wID = a4;
      mi.dwTypeData = Buffer;
      InsertMenuItemW(a2, a3, 1, &mi);
LABEL_18:
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, 0LL);
      v11 = 17;
      goto LABEL_6;
    }
  }
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::ExeOrLnk((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, 0LL);
LABEL_6:
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23);
  return v11;
}
