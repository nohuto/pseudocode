/*
 * XREFs of ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6964
 * Callers:
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800B2F94 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x1800B08F8 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  unsigned __int64 v1; // rdx
  _QWORD *v2; // rbp
  int v3; // edi
  int v5; // esi
  _WORD *v6; // rax
  size_t ***v7; // rax
  _WORD *v8; // rax
  __int64 v9; // rax
  _WORD *v10; // rax
  __int64 v11; // rax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 31);
  v2 = (_QWORD *)((char *)this + 848);
  v3 = 0;
  *((_BYTE *)this + 244) = 0;
  v5 = 0;
  v6 = **(_WORD ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                      (_QWORD *)this + 106,
                      v1);
  if ( v6 && *v6 )
  {
    v7 = (size_t ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                       v2,
                       *((_QWORD *)this + 31));
    v5 = StringCchCopyW((unsigned __int16 *)this + 2048, 0x65uLL, **v7);
    if ( v5 < 0 )
      goto LABEL_16;
    *((_DWORD *)this + 1022) |= 1u;
  }
  else
  {
    *((_DWORD *)this + 1022) &= ~1u;
  }
  v8 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                v2,
                                *((_QWORD *)this + 31))
                 + 24LL);
  if ( v8 && *v8 )
  {
    v9 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
           v2,
           *((_QWORD *)this + 31));
    v5 = StringCchCopyW((unsigned __int16 *)this + 2149, 0x100uLL, *(size_t **)(*(_QWORD *)v9 + 24LL));
    if ( v5 < 0 )
      goto LABEL_16;
    *((_DWORD *)this + 1022) |= 2u;
  }
  else
  {
    *((_DWORD *)this + 1022) &= ~2u;
  }
  v10 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 v2,
                                 *((_QWORD *)this + 31))
                  + 48LL);
  if ( v10 && *v10 )
  {
    v11 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            v2,
            *((_QWORD *)this + 31));
    v5 = StringCchCopyW((unsigned __int16 *)this + 2408, 0x100uLL, *(size_t **)(*(_QWORD *)v11 + 48LL));
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 1022) |= 4u;
      *((_BYTE *)this + 244) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 1022) &= ~4u;
  }
LABEL_16:
  v12 = *(_DWORD *)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 v2,
                                 *((_QWORD *)this + 31))
                  + 96LL);
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
          v3 = 3;
      }
      else
      {
        v3 = 2;
      }
    }
    else
    {
      v3 = 1;
    }
  }
  result = (unsigned int)v5;
  *((_DWORD *)this + 1333) = v3;
  return result;
}
