/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800D46B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::SetValue(
        _QWORD *a1,
        HSTRING a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING newString; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(a1 + 26), (__int64)&v14);
  v4 = a1[34];
  v5 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      newString = 0LL;
      v6 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1[33] + 8 * v5) + 8LL), &newString);
      v7 = v6;
      if ( v6 < 0 )
        break;
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)newString, StringRawBuffer, v9) )
      {
        a1[32] = v5;
        v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 304LL))(a1, *(_QWORD *)(a1[33] + 8 * v5));
        v7 = v6;
        if ( v6 < 0 )
        {
          v10 = 2480LL;
          goto LABEL_11;
        }
      }
      if ( newString )
        WindowsDeleteString(newString);
      if ( ++v5 >= v4 )
        goto LABEL_13;
    }
    v10 = 2476LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)(unsigned int)v6);
    if ( newString )
      WindowsDeleteString(newString);
  }
  else
  {
LABEL_13:
    v7 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return v7;
}
