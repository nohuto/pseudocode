/*
 * XREFs of ?GetProperty@CProxyManualProxyAddress@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B76F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7E54 (-_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v3; // di
  unsigned int String; // ebx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const WCHAR *v11; // rcx
  const unsigned __int16 *v13; // r8
  char v14; // cl
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  char v18; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  String = -2147467259;
  if ( (int)SystemSettings::DataModel::CProxyManualProxyAddress::_InitManualProxyConfig((SystemSettings::DataModel::CProxyManualProxyAddress *)this) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302958, v8) )
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302938, v9) )
    {
      v11 = this[34];
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302928, v10) )
    {
      v14 = *((_BYTE *)this + 217);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302998, v13) )
    {
      v14 = *((_BYTE *)this + 218);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302978, v15) )
    {
      v11 = this[37];
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302910, v16) )
    {
      (*((void (__fastcall **)(const WCHAR **, char *))*this + 8))(this, &v18);
      if ( *((_BYTE *)this + 217) && !v18 )
        v3 = 1;
      v14 = v3;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
    }
  }
  return String;
}
