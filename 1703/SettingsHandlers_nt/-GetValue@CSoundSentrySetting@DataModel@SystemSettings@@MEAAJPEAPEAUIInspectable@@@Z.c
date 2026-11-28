/*
 * XREFs of ?GetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180072FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::GetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  int ResourceStringValue; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, const WCHAR *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 272LL))(
    this,
    L"Value",
    this);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)(&off_1802D4C00)[2 * *((int *)this + 52)],
                          a2,
                          v4);
  v6 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x25E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v6;
}
