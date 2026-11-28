/*
 * XREFs of ?GetProperty@CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B7610
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitAutoScriptConfig@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7CE8 (-_InitAutoScriptConfig@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CProxyAutomaticConfigScript::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool v3; // di
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v11; // r8
  char v12; // cl
  char v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( (int)SystemSettings::DataModel::CProxyAutomaticConfigScript::_InitAutoScriptConfig((SystemSettings::DataModel::CProxyAutomaticConfigScript *)this) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803028D0, v8) )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302928, v9) )
    {
      v12 = *((_BYTE *)this + 217);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302910, v11) )
    {
      (*((void (__fastcall **)(const WCHAR **, char *))*this + 8))(this, &v14);
      if ( *((_BYTE *)this + 217) )
        v3 = v14 == 0;
      v12 = v3;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
    }
  }
  return v7;
}
