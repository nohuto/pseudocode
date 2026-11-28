/*
 * XREFs of ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x1804F4E44
 * Callers:
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x1804F41EC (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1804D4820 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1804D48B4 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1804D4918 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805747E0 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1805749B4 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall SharableItemTile::_InitUI(
        SharableItemTile *this,
        struct SHARABLE_ITEM_DISPLAY_INFO *a2,
        struct IShellTaskScheduler *a3)
{
  const unsigned __int16 *v4; // r8
  int v7; // ebx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v12; // eax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  struct IShellItem2 *ppv; // [rsp+58h] [rbp+10h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  if ( v4 )
  {
    v7 = DUI_SetDescendentElementText(this, L"eTitle", v4, 0LL);
    if ( v7 >= 0 )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
      if ( !v8 )
        goto LABEL_8;
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( !v9 )
LABEL_8:
        v8 = L" ";
      v7 = DUI_SetDescendentElementText(this, L"eDescription", v8, 0LL);
      if ( v7 >= 0 )
      {
        v7 = DUI_SetElementStringProperty(
               this,
               DirectUI::Element::AccNameProp,
               *((const unsigned __int16 **)a2 + 4),
               0LL);
        if ( v7 >= 0 )
        {
          if ( *(_DWORD *)a2 )
          {
            if ( *(_DWORD *)a2 == 1 )
            {
              v13 = StrToID(L"eNonAppIcon");
              Descendent = DirectUI::Element::FindDescendent(this, v13);
              v12 = SetElementIcon(Descendent, *((_WORD *)a2 + 4));
            }
            else
            {
              if ( *(_DWORD *)a2 != 2 )
                return (unsigned int)-2147418113;
              v10 = StrToID(L"eNonAppIcon");
              Descendent = DirectUI::Element::FindDescendent(this, v10);
              v12 = SetElementHIcon(Descendent, *((HICON *)a2 + 1));
            }
            v7 = v12;
            if ( v12 >= 0 )
              DirectUI::Element::SetLayoutPos(Descendent, 0);
          }
          else
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            v7 = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   *((PCWSTR *)a2 + 1),
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (void **)&ppv);
            if ( v7 >= 0 )
            {
              v7 = SetTileIconAsync(this, (struct IShellItem *)ppv, a3);
              if ( v7 >= 0 )
              {
                v14 = StrToID(L"eAppIconContainer");
                v15 = DirectUI::Element::FindDescendent(this, v14);
                DirectUI::Element::SetLayoutPos(v15, 0);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
