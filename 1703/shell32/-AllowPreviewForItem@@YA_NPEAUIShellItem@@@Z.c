/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180324C50
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803981B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18041CB94 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180251C14 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

char __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  char v2; // bl
  LPVOID v4; // [rsp+50h] [rbp-28h] BYREF
  int v5; // [rsp+58h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v4,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147909632LL, &v4) >= 0
    && ((int)ZoneCheckUrlExCacheW(v4, &v5, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v5) )
  {
    v2 = 0;
  }
  pv = 0LL;
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (int)IShellItem_GetEnterpriseId(a1, (unsigned __int16 **)&pv) >= 0 )
    {
      if ( !pv )
        goto LABEL_11;
      v2 = 0;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
LABEL_11:
  if ( v4 )
    CoTaskMemFree(v4);
  return v2;
}
