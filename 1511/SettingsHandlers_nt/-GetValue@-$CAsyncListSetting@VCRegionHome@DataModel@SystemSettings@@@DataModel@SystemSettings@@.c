/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800F1900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  HRESULT String; // ebx
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 232) )
  {
    newString = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 192, (__int64)&v7);
    String = WindowsDuplicateString(
               *(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 8LL * *(_QWORD *)(a1 + 240)) + 8LL),
               &newString);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    if ( String >= 0 )
      String = SystemSettings::DataModel::PropValueHelper::CreateString(newString, a2);
    Windows::Internal::String::~String(&newString);
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 280LL))(a1, a1);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2);
  }
  return (unsigned int)String;
}
