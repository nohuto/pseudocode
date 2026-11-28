/*
 * XREFs of ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001E98C
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EE48 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x18001F07C (-s_GetLayoutBufferRect@CAppTransitionManager@@CA-AUCRect@Geometry@@PEAUIAppLayout@@@Z.c)
 *     ?GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z @ 0x180056340 (-GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ @ 0x1802B8684 (-_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAppTransitionManager::_TagBuffer(CAppTransitionManager *this, struct IAppLayoutOperation *a2)
{
  __int64 (__fastcall *v4)(CAppListExtensionItem *__hidden, struct IExtensionListItem **); // rax
  int ExtensionListItem; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CAppLayoutOperation *__hidden, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  __int64 v9; // rcx
  HWND v10; // rcx
  int v12; // edi
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // [rsp+20h] [rbp-29h]
  char v16; // [rsp+40h] [rbp-9h]
  struct IAppLayout *v17; // [rsp+48h] [rbp-1h] BYREF
  struct IExtensionListItem *v18; // [rsp+50h] [rbp+7h] BYREF
  int v19; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  __int128 v21; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v18 = 0LL;
  v16 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v4 = *(__int64 (__fastcall **)(CAppListExtensionItem *__hidden, struct IExtensionListItem **))(*(_QWORD *)a2 + 40LL);
  if ( v4 == CAppListExtensionItem::GetExtensionListItem )
    ExtensionListItem = CAppListExtensionItem::GetExtensionListItem(a2, &v18);
  else
    ExtensionListItem = v4(a2, &v18);
  v6 = ExtensionListItem;
  if ( ExtensionListItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x291,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)ExtensionListItem,
      v15);
    goto LABEL_14;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v7 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct IAppLayout **))(*(_QWORD *)a2 + 48LL);
  if ( v7 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(a2, &v17);
  else
    NewAppLayout = v7(a2, &v17);
  v6 = NewAppLayout;
  if ( NewAppLayout >= 0 )
  {
    CAppTransitionManager::s_GetLayoutBufferRect(&v21, v18);
    CAppTransitionManager::s_GetLayoutBufferRect(&v20, v17);
    v9 = *((_QWORD *)this + 23);
    if ( v9 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v19) >= 0 && v19 )
      v21 = v20;
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v21) )
      goto LABEL_9;
    v12 = 0x1000000;
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v20) )
      v12 = 25264128;
    v13 = CAppTransitionManager::_EnsureWindowForBufferTag(this);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v15 = (unsigned __int64)&v20 & -(__int64)((v12 & 0x800000) != 0);
      v13 = DwmpTransitionWindowWithRects(*((_QWORD *)this + 21), v12 & 0xFFFFF000 | 0x44, &v21, &v21);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v16 = 1;
LABEL_9:
        v6 = 0;
LABEL_10:
        if ( !v16 )
        {
          v10 = (HWND)*((_QWORD *)this + 21);
          if ( v10 )
          {
            DestroyWindow(v10);
            *((_QWORD *)this + 21) = 0LL;
          }
        }
        goto LABEL_13;
      }
      v14 = 711LL;
    }
    else
    {
      v14 = 702LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v13,
      v15);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x294,
    (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)NewAppLayout,
    v15);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v6;
}
