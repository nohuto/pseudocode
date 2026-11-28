/*
 * XREFs of ?GetLogoBackground@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x180220770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x180050E7C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AD648 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18019AF3C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18021D1A4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        unsigned int *a2)
{
  LONG *v4; // rsi
  unsigned int v5; // edi
  int v6; // ebx
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+30h] BYREF
  __int64 v11; // [rsp+98h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+A0h] [rbp+40h] BYREF

  v4 = (LONG *)((char *)this + 120);
  v5 = 0;
  v6 = 0;
  if ( *((_DWORD *)this + 30) == -1 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    v11 = 0LL;
    v10 = 0LL;
    v6 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
           (__int64)this + 32,
           (__int64 *)&v10);
    if ( v6 >= 0 )
    {
      v6 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&v11,
             v10,
             0,
             (__int64)&PKEY_Tile_Background,
             1u);
      if ( v6 >= 0 )
      {
        v8 = PKEY_Tile_Background;
        v9 = 4;
        v6 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v11, &v8, v4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v11);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  }
  if ( v6 >= 0 )
    v5 = *v4;
  *a2 = v5;
  return (unsigned int)v6;
}
