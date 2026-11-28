/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058154 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  int String; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v8; // rbx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING newString; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    *a2 = 0LL;
    if ( !*(_BYTE *)(a1 + 264) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 280LL))(a1, a1);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a2);
      v6 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x9D4,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)String);
        return v6;
      }
      return 0LL;
    }
    newString = 0LL;
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 224);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 224));
    v15 = v8;
    v9 = WindowsDuplicateString(
           *(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL * *(_QWORD *)(a1 + 272)) + 8LL),
           &newString);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, a2);
      v12 = v11;
      if ( v11 >= 0 )
      {
        if ( newString )
          WindowsDeleteString(newString);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x9DD,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v11);
      if ( newString )
        WindowsDeleteString(newString);
      result = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x9DB,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
      if ( newString )
        WindowsDeleteString(newString);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9E2,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
