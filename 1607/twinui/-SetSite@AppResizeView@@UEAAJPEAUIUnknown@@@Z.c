/*
 * XREFs of ?SetSite@AppResizeView@@UEAAJPEAUIUnknown@@@Z @ 0x180534F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppResizeView::SetSite(AppResizeView *this, struct IUnknown *a2)
{
  IUnknown **v2; // rsi
  bool v5; // bp
  IUnknown *v6; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v2 = (IUnknown **)((char *)this + 8);
  v5 = !*((_QWORD *)this + 1) && a2;
  if ( *v2 && !a2 )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 6);
    if ( v6 )
    {
      IUnknown_SetSite(v6, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 10);
    ppvOut = 0LL;
    if ( *((_DWORD *)this + 114) )
    {
      Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *v2,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 96LL))(ppvOut, *((unsigned int *)this + 114));
        *((_DWORD *)this + 114) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (CPenWorkspaceExperienceManager **)v2,
    (CPenWorkspaceExperienceManager *)a2);
  if ( v5 )
  {
    ppvOut = 0LL;
    if ( !*((_DWORD *)this + 114) )
    {
      Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *v2,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 88LL))(
          ppvOut,
          (char *)this + 32,
          (char *)this + 456);
    }
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
