/*
 * XREFs of ?_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ @ 0x1803EBCBC
 * Callers:
 *     ?Execute@CAppsFolderVerbExecute@@UEAAJXZ @ 0x1803EBB00 (-Execute@CAppsFolderVerbExecute@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803EBD68 (-_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     ?_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ @ 0x1803EBF38 (-_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::_DoOpenFileLocation(CAppsFolderVerbExecute *this)
{
  HRESULT ItemAt; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned __int16 **v6; // [rsp+28h] [rbp-20h]
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  struct IShellItem2 *v8; // [rsp+60h] [rbp+18h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+68h] [rbp+20h] BYREF

  ItemAt = -2147467259;
  v3 = 0;
  v4 = CAppsFolderVerbExecute::_SelectionCount(this);
  if ( v4 )
  {
    do
    {
      if ( ItemAt == -2147024637 )
        break;
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      ItemAt = CAppsFolderVerbExecute::_GetItemAt(this, v3, &v8, &v7, (struct _ITEMIDLIST_ABSOLUTE **)&pidlFolder, v6);
      if ( ItemAt >= 0 )
      {
        if ( !v7 )
          ItemAt = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
        ILFree((LPITEMIDLIST)pidlFolder);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)ItemAt;
}
