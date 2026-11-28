/*
 * XREFs of ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x180477E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x1802224E8 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x18042C3C0 (BindCtx_RegisterUIWindow_3.c)
 *     SHProcessMessagesUntilTimeout @ 0x180478338 (SHProcessMessagesUntilTimeout.c)
 */

__int64 __fastcall s_DoInvokeVerb(LPVOID a1)
{
  int v1; // edi
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v4; // rcx
  CThreadBindCtx *v5; // rdx
  struct IContextMenu *v7; // [rsp+70h] [rbp+28h] BYREF
  CThreadBindCtx *v8; // [rsp+78h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+40h] BYREF

  v1 = *((_DWORD *)a1 + 16);
  if ( v1 >= 0 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  *(LPSTREAM *)a1,
                                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  &ppv);
    *(_QWORD *)a1 = 0LL;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v5 = 0LL;
      v8 = 0LL;
      if ( *((_QWORD *)a1 + 3) )
      {
        BindCtx_RegisterUIWindow_3(v4, *((_QWORD *)a1 + 3), (LPBC *)&v8);
        v5 = v8;
      }
      v7 = 0LL;
      v1 = (*(__int64 (__fastcall **)(LPVOID, CThreadBindCtx *, const GUID *, GUID *, struct IContextMenu **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v7);
      if ( v1 >= 0 )
      {
        v1 = SHInvokeCommandOnContextMenu2(
               *((HWND *)a1 + 3),
               *((struct IUnknown **)a1 + 7),
               (IUnknown *)v7,
               *((_DWORD *)a1 + 8),
               *((_DWORD *)a1 + 9),
               *((const char **)a1 + 2),
               *((const unsigned __int16 **)a1 + 5),
               (const struct tagPOINT *)a1 + 6);
        ((void (__fastcall *)(struct IContextMenu *))v7->lpVtbl->Release)(v7);
      }
      SafeRelease<IBindCtx>(&v8);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)a1 + 7),
         &IID_IBackgroundContextMenuInvoked,
         &GUID_2c68bdea_fe5e_4c78_9008_44c026994ca6,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v1 >= 0 )
    SHProcessMessagesUntilTimeout();
  SafeRelease<IShellItemArray>((__int64 *)a1 + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)a1);
  SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 1);
  CoTaskMemFree(*((LPVOID *)a1 + 2));
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  CoTaskMemFree(a1);
  return 0LL;
}
