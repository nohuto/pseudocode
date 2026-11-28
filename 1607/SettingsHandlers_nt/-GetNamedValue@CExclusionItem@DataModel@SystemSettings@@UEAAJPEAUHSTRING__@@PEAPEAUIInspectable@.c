/*
 * XREFs of ?GetNamedValue@CExclusionItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180234220
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionItem::GetNamedValue(
        SystemSettings::DataModel::CExclusionItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int UInt32; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  *a3 = 0LL;
  SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5110, (const unsigned __int16 *)a3);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B50D8, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038BF38, v7) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFFF, a3);
      v9 = UInt32;
      if ( UInt32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
          (const char *)(unsigned int)UInt32);
      return v9;
    }
    else
    {
      v4 = -2147024809;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
        (const char *)0x80070057LL);
    }
  }
  return v4;
}
