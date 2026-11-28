/*
 * XREFs of ?GetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180072DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ecx
  __int64 v8; // rax
  int UInt32; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)this + 256LL))(this);
    v8 = *((_QWORD *)this + 10);
    if ( v7 < *(_DWORD *)(v8 + 20) )
      v7 = *(_DWORD *)(v8 + 20);
    if ( v7 > *(_DWORD *)(v8 + 16) )
      v7 = *(_DWORD *)(v8 + 16);
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
    if ( UInt32 < 0 )
    {
      v10 = 2231LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180339C98, v6) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 10) + 16LL), a3);
    if ( UInt32 < 0 )
    {
      v10 = 2235LL;
      goto LABEL_8;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180339CB0, v12) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 10) + 20LL), a3);
    if ( UInt32 < 0 )
    {
      v10 = 2239LL;
      goto LABEL_8;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180339CC8, v13) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 10) + 24LL), a3);
    if ( UInt32 < 0 )
    {
      v10 = 2243LL;
      goto LABEL_8;
    }
  }
  else
  {
    UInt32 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)this + 240LL))(
               this,
               a2,
               a3);
    if ( UInt32 < 0 )
    {
      v10 = 2247LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
