/*
 * XREFs of ?GetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006D970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ecx
  __int64 v8; // rax
  int UInt32; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  __int64 result; // rax
  const unsigned __int16 *v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  const unsigned __int16 *v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a3 = 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
    {
      v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)this + 256LL))(this);
      v8 = *((_QWORD *)this + 12);
      if ( v7 < *(_DWORD *)(v8 + 20) )
        v7 = *(_DWORD *)(v8 + 20);
      if ( v7 > *(_DWORD *)(v8 + 16) )
        v7 = *(_DWORD *)(v8 + 16);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
      v11 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x90C,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)UInt32);
        return v11;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180304768, v6) )
    {
      v14 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 12) + 16LL), a3);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x910,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v14);
        return v15;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180304780, v13) )
    {
      v17 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 12) + 20LL), a3);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x914,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v17);
        return v18;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180304798, v16) )
    {
      v19 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 12) + 24LL), a3);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x918,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v19);
        return v20;
      }
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)this + 240LL))(
              this,
              a2,
              a3);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x91C,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x921,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v10);
  }
  return result;
}
