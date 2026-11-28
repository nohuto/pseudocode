/*
 * XREFs of ?_CreateViewObject@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x1803EA87C
 * Callers:
 *     ?CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180082E90 (-CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E9090 (--$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_CreateViewObject(
        __int64 a1,
        IShellFolder *a2,
        IShellView **a3)
{
  int v5; // ebx
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-20h] BYREF
  IShellFolderViewCB *v8; // [rsp+50h] [rbp+10h] BYREF

  pcsfv.cbSize = 32;
  v8 = 0LL;
  pcsfv.psvOuter = 0LL;
  pcsfv.psfvcb = 0LL;
  pcsfv.pshf = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderViewCB,IShellFolderViewCB,_ITEMIDLIST_ABSOLUTE * const &>(
         &v8,
         (const ITEMIDLIST **)(a1 + 16));
  if ( v5 >= 0 )
  {
    pcsfv.psfvcb = v8;
    v5 = SHCreateShellFolderView(&pcsfv, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
