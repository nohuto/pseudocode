/*
 * XREFs of ?GetValue@CBoolSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180061490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBoolSetting::GetValue(
        SystemSettings::DataModel::CBoolSetting *this,
        struct IInspectable **a2)
{
  char v3; // al
  int Boolean; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBoolSetting *))(*(_QWORD *)this + 256LL))(this);
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3 != 0, a2);
  v5 = Boolean;
  if ( Boolean >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x823,
    (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)(unsigned int)Boolean);
  return v5;
}
