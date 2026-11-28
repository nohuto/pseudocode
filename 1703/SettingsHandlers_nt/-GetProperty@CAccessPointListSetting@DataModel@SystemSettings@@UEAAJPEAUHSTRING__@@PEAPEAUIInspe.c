/*
 * XREFs of ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B1590
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x1800B08F8 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800B1218 (-GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800B1398 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B530C (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1800B672C (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetProperty(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r14
  int inited; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v11; // r8
  SystemSettings::DataModel::CAccessPointListSetting *v12; // rcx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  char v21; // cl
  __int64 v22; // rax
  SystemSettings::DataModel::CAccessPointListSetting *v23; // rcx
  const WCHAR *v24; // rcx

  *a3 = 0LL;
  v3 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  inited = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( inited < 0 || *((_QWORD *)this + 27) >= *((_QWORD *)this + 103) )
    return (unsigned int)inited;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v8) )
    return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::GetPossibleValues(v3, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v9) )
    return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccessPointListSetting *, struct IInspectable **))(*(_QWORD *)v3 + 16LL))(
                           v3,
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340DA0, v11) )
    return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::GetPossibleAuthenticationValues(v12, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340D00, v13)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340D10, v14) )
  {
    v24 = **(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                               (_QWORD *)this + 102,
                               *((_QWORD *)this + 27));
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340E38, v15)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340E50, v16) )
  {
    v24 = *(const WCHAR **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                         (_QWORD *)this + 102,
                                         *((_QWORD *)this + 27))
                          + 24LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340DE0, v17)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340E08, v18) )
  {
    v22 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            (_QWORD *)this + 102,
            *((_QWORD *)this + 27));
    return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                           v23,
                           (const enum MBN_AUTH_PROTOCOL *)(*(_QWORD *)v22 + 96LL),
                           a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180340F68, v19) )
  {
    v21 = *((_BYTE *)this + 210);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338798, v20) )
  {
    v21 = 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
  }
  return (unsigned int)inited;
}
