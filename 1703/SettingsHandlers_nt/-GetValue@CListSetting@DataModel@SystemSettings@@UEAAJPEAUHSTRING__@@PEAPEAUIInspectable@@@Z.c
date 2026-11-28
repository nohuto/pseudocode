/*
 * XREFs of ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180061830
 * Callers:
 *     ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C4E10 (-GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CListSetting::GetValue(
        SystemSettings::DataModel::CListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
    {
      v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 256LL))(
             this,
             a3);
      if ( v7 < 0 )
      {
        v8 = 2355LL;
        goto LABEL_4;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338C00, v9) )
      {
        v7 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93B,
          (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)0x80070057LL);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 264LL))(
             this,
             a3);
      if ( v7 < 0 )
      {
        v8 = 2359LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 208LL))(
         this,
         a3);
  if ( v7 >= 0 )
    return 0LL;
  v8 = 2351LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
