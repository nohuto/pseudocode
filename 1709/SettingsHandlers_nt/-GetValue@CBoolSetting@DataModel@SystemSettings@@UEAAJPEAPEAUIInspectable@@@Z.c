/*
 * XREFs of ?GetValue@CBoolSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18005ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBoolSetting::GetValue(
        SystemSettings::DataModel::CBoolSetting *this,
        struct IInspectable **a2)
{
  char v3; // al
  int Boolean; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a2 = 0LL;
    v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBoolSetting *))(*(_QWORD *)this + 256LL))(this);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3 != 0, a2);
    v6 = Boolean;
    if ( Boolean >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x877,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)Boolean);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x87B,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
