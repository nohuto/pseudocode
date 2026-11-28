/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x1803BA118
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804AE4D0 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180301200 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

char __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rbx
  char v3; // di
  void **v4; // rax
  void **v5; // rax
  int v7; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v8; // [rsp+58h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v3 = 1;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v8);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(a1, 2147909632LL, v4) >= 0
    && ((int)ZoneCheckUrlExCacheW(v8, &v7, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v7) )
  {
    v3 = 0;
  }
  pv = 0LL;
  if ( v3 )
  {
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    if ( (int)IShellItem_GetEnterpriseId(a1, (unsigned __int16 **)v5) >= 0 )
    {
      if ( !pv )
        goto LABEL_11;
      v3 = 0;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
LABEL_11:
  if ( v8 )
    CoTaskMemFree(v8);
  return v3;
}
