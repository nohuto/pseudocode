/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800C50A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  unsigned __int64 v5; // r14
  HRESULT v6; // eax
  unsigned __int32 v7; // esi
  const char *v8; // r9
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int v12; // eax
  unsigned __int64 i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING newString; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 224);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 224));
    v16 = v4;
    v5 = *(_QWORD *)(a1 + 288);
    for ( i = 0LL; i < v5; ++i )
    {
      newString = 0LL;
      v6 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8 * i) + 8LL), &newString);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xA09,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v6);
        if ( newString )
          WindowsDeleteString(newString);
LABEL_6:
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
        return v7;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)newString, StringRawBuffer, v11) )
      {
        *(_QWORD *)(a1 + 272) = i;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 304LL))(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 280) + 8 * i));
        v7 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA0E,
            (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v12);
          if ( newString )
            WindowsDeleteString(newString);
          goto LABEL_6;
        }
      }
      if ( newString )
        WindowsDeleteString(newString);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA14,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
