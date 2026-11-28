/*
 * XREFs of ?GetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007AA68 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::GetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int UInt32; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305158, v6) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 50), a3);
    if ( UInt32 < 0 )
    {
      v9 = 237LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305170, v7) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 51), a3);
    if ( UInt32 < 0 )
    {
      v9 = 241LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305188, v11) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xAu, a3);
    if ( UInt32 < 0 )
    {
      v9 = 245LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803051A0, v12) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x64u, a3);
    if ( UInt32 < 0 )
    {
      v9 = 249LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803051B8, v13) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xAu, a3);
    if ( UInt32 < 0 )
    {
      v9 = 253LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return 2147549183LL;
}
