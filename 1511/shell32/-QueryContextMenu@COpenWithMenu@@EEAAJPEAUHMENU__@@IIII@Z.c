/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x180013088 (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     SHAssocEnumHandlers @ 0x180014E90 (SHAssocEnumHandlers.c)
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1800388E0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 *     PathIsLnk @ 0x1800622DC (PathIsLnk.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x1800B7CBC (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  UINT v7; // r14d
  struct OpenWithTelemetry *v10; // rax
  unsigned int v11; // ebx
  const struct _TlgProvider_t *v12; // rsi
  const WCHAR *v13; // rcx
  int v14; // r15d
  const struct _TlgProvider_t *v15; // rcx
  const struct _TlgProvider_t *v16; // rcx
  __int64 v17; // r9
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rcx
  CEnumHandlers *v21; // rsi
  __int64 (__fastcall *v22)(CEnumHandlers *); // r14
  HMENU PopupMenu; // rax
  const GUID *v24; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+38h] [rbp-C8h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v28[6]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-40h]
  _BYTE pData[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  IEnumAssocHandlers **p_ppEnumHandler; // [rsp+1F0h] [rbp+F0h]
  __int64 v32; // [rsp+1F8h] [rbp+F8h]
  WCHAR Buffer[80]; // [rsp+200h] [rbp+100h] BYREF

  v7 = a3;
  v10 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v28,
    *((_QWORD *)v10 + 1),
    (__int64)"OpenWithMenuQueryContextMenu");
  v28[0] = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)v28);
  v11 = 0;
  v12 = *(const struct _TlgProvider_t **)(v29 + 40);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v29 + 40), 0x200000000000uLL) )
  {
    LODWORD(ppEnumHandler) = GetCurrentThreadId();
    p_ppEnumHandler = &ppEnumHandler;
    v32 = 4LL;
    v24 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v28);
    TlgWrite(v12, &unk_180647EBC, (LPCGUID)(v29 + 8), v24, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)v28);
  v13 = (const WCHAR *)*((_QWORD *)this + 12);
  v14 = 0;
  *((_DWORD *)this + 17) = a4;
  if ( !PathIsExe(v13) && !(unsigned int)PathIsLnk(*((const WCHAR **)this + 12)) )
  {
    v19 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v19 || StrCmpICW(v19, L".symlink") )
    {
      if ( (a6 & 0x800) == 0 )
      {
        v20 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v20 )
        {
          if ( *v20 && SHAssocEnumHandlers(v20, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
          {
            v21 = (CEnumHandlers *)ppEnumHandler;
            v14 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
            v22 = *(__int64 (__fastcall **)(CEnumHandlers *))(*(_QWORD *)v21 + 16LL);
            if ( v22 == CEnumHandlers::Release )
              CEnumHandlers::Release(v21);
            else
              v22(v21);
            v7 = a3;
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      LoadStringW(g_hinst, 5377 - (v14 != 0), Buffer, 80);
      if ( v14 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
          goto LABEL_23;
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
      InsertMenuItemW(a2, v7, 1, &mi);
LABEL_23:
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v28, 0);
      v11 = 17;
      goto LABEL_9;
    }
  }
  v15 = *(const struct _TlgProvider_t **)(v29 + 40);
  if ( *(_DWORD *)v15 > 5u && TlgKeywordOn(v15, 0x200000000000uLL) )
    TlgWrite(v16, &unk_180647D46, (LPCGUID)(v17 + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v28, 0);
LABEL_9:
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v28);
  return v11;
}
