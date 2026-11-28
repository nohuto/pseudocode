/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800F94F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::SetValue(
        __int64 *a1,
        HSTRING a2)
{
  HRESULT v4; // edi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  HSTRING newString; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(a1 + 26), (__int64)&v13);
  v5 = a1[34];
  v6 = 0LL;
  do
  {
    if ( v6 >= v5 )
      break;
    newString = 0LL;
    v4 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1[33] + 8 * v6) + 8LL), &newString);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)newString, StringRawBuffer, v8) )
      {
        v9 = a1[33];
        v10 = *a1;
        a1[32] = v6;
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v10 + 304))(a1, *(_QWORD *)(v9 + 8 * v6));
      }
    }
    Windows::Internal::String::~String(&newString);
    ++v6;
  }
  while ( v4 >= 0 );
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v4;
}
