/*
 * XREFs of ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18027AF58
 * Callers:
 *     ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x18027CDF0 (-SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall IUnknown_GetParentWindow(IUnknown *punkSite, HWND__ **phwnd)
{
  HRESULT Window; // ebx
  void *ppv; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *punkRelease; // [rsp+40h] [rbp+18h] BYREF

  ppv = punkSite;
  punkRelease = 0LL;
  do
  {
    Window = IUnknown_GetWindow(punkSite, phwnd);
    if ( Window >= 0 || IUnknown_GetSite((IUnknown *)ppv, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      punkSite = (IUnknown *)ppv;
    }
    else
    {
      SafeRelease<IShellItemArray>((IQueryAssociations **)&punkRelease);
      punkSite = (IUnknown *)ppv;
      punkRelease = (IUnknown *)ppv;
    }
  }
  while ( punkSite && Window < 0 );
  SafeRelease<IShellItemArray>((IQueryAssociations **)&punkRelease);
  return (unsigned int)Window;
}
