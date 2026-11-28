/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x180283EEC
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180168270 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x180283B5C (--$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1802842D4 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  __int64 v7; // rcx
  LPWSTR v8; // rax
  LPWSTR v9; // rcx
  IUnknown *punkSite; // [rsp+40h] [rbp-10h] BYREF
  LPWSTR v12; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    ppwsz = 0LL;
    v4 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v15) >= 0 )
      {
        v12 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v15 + 24LL))(v15, &v12, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    ContextMenu = ServiceProviderImpl::Make<_lambda_c7413b35e0013080200513360364bdcd_>(
                    *((_QWORD *)this + 22),
                    v5,
                    &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_22:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      v9 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v9);
      goto LABEL_23;
    }
    IUnknown_SetSite(punk, punkSite);
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                    punk,
                    PopupMenu,
                    0LL,
                    1LL,
                    255,
                    (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      MenuDefaultItem = -1;
      if ( !*((_QWORD *)this + 2) )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem != -1 )
          *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      }
      v7 = *((_QWORD *)this + 2);
      if ( v7 )
      {
        if ( (v7 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v8 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = v8;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_21;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_21:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_22;
  }
  return (unsigned int)ContextMenu;
}
