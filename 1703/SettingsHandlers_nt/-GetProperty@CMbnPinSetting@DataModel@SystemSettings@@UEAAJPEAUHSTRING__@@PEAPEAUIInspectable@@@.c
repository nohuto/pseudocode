/*
 * XREFs of ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B1790
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180096888 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B53E4 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::GetProperty(
        SystemSettings::DataModel::CMbnPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const WCHAR *v8; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  char v13; // cl
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8

  *a3 = 0LL;
  v6 = -2147467259;
  if ( !*((_BYTE *)this + 209) )
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803405C8, (const unsigned __int16 *)a3) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 31);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803405E0, v7) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 37);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340668, v10) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 34);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340628, v11) )
  {
    v13 = *((_BYTE *)this + 236);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340648, v12) )
    goto LABEL_13;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340708, v14) )
  {
    v13 = *((_BYTE *)this + 237);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340740, v15) )
    goto LABEL_13;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803406A0, v16) )
  {
    v13 = *((_BYTE *)this + 238);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803406D8, v17) )
  {
LABEL_13:
    v8 = (const WCHAR *)*((_QWORD *)this + 40);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340680, v18) )
  {
    v13 = *((_BYTE *)this + 239);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v19) )
    return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CMbnPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
                           this,
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803405F8, v20) )
  {
    v13 = *((_BYTE *)this + 349);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803407F8, v21) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 88), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338798, v22) )
  {
    v13 = 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033FC90, v23) )
  {
    v13 = *((_BYTE *)this + 240);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  return v6;
}
