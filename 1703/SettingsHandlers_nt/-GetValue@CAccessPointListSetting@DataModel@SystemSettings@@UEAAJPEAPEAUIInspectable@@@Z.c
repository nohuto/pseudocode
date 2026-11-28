/*
 * XREFs of ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800B1C40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x1800B08F8 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B530C (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdx
  _WORD *v6; // rax
  const WCHAR *v7; // rcx
  const WCHAR **v8; // rcx
  const WCHAR *v9; // rax

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 31);
    if ( v5 < *((_QWORD *)this + 107) )
    {
      v6 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                    (_QWORD *)this + 106,
                                    v5)
                     + 72LL);
      if ( v6 && *v6 )
      {
        v7 = *(const WCHAR **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                            (_QWORD *)this + 106,
                                            *((_QWORD *)this + 31))
                             + 72LL);
      }
      else
      {
        v8 = *(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 (_QWORD *)this + 106,
                                 *((_QWORD *)this + 31));
        v9 = &pszDefault;
        if ( *v8 )
          v9 = *v8;
        v7 = v9;
      }
      return SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2);
    }
  }
  return result;
}
