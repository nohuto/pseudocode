/*
 * XREFs of ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6D70
 * Callers:
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800A04A4 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x18009CAB0 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int v4; // ebp
  _WORD *v5; // rax
  int v6; // esi
  size_t ***v7; // rax
  _WORD *v8; // rax
  __int64 v9; // rax
  _WORD *v10; // rax
  __int64 v11; // rax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  unsigned int v15; // edx
  DWORD v17; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v19; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x66u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x66u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v3],
        this);
  }
  v4 = 0;
  *((_BYTE *)this + 244) = 0;
  v5 = **(_WORD ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                      (_QWORD *)this + 106,
                      *((_QWORD *)this + 31));
  v6 = 2;
  if ( v5 && *v5 )
  {
    v7 = (size_t ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                       (_QWORD *)this + 106,
                       *((_QWORD *)this + 31));
    v4 = StringCchCopyW((unsigned __int16 *)this + 2048, 0x65uLL, **v7);
    if ( v4 < 0 )
      goto LABEL_25;
    *((_DWORD *)this + 1022) |= 1u;
  }
  else
  {
    *((_DWORD *)this + 1022) &= ~1u;
  }
  v8 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                (_QWORD *)this + 106,
                                *((_QWORD *)this + 31))
                 + 24LL);
  if ( v8 && *v8 )
  {
    v9 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
           (_QWORD *)this + 106,
           *((_QWORD *)this + 31));
    v4 = StringCchCopyW((unsigned __int16 *)this + 2149, 0x100uLL, *(size_t **)(*(_QWORD *)v9 + 24LL));
    if ( v4 < 0 )
      goto LABEL_25;
    *((_DWORD *)this + 1022) |= 2u;
  }
  else
  {
    *((_DWORD *)this + 1022) &= ~2u;
  }
  v10 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 (_QWORD *)this + 106,
                                 *((_QWORD *)this + 31))
                  + 48LL);
  if ( v10 && *v10 )
  {
    v11 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            (_QWORD *)this + 106,
            *((_QWORD *)this + 31));
    v4 = StringCchCopyW((unsigned __int16 *)this + 2408, 0x100uLL, *(size_t **)(*(_QWORD *)v11 + 48LL));
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 244) = 1;
      *((_DWORD *)this + 1022) |= 4u;
    }
  }
  else
  {
    *((_DWORD *)this + 1022) &= ~4u;
  }
LABEL_25:
  v12 = *(_DWORD *)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 (_QWORD *)this + 106,
                                 *((_QWORD *)this + 31))
                  + 96LL);
  if ( !v12 )
    goto LABEL_31;
  v13 = v12 - 1;
  if ( !v13 )
  {
    v6 = 1;
    goto LABEL_32;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      v6 = 3;
      goto LABEL_32;
    }
LABEL_31:
    v6 = 0;
  }
LABEL_32:
  *((_DWORD *)this + 1333) = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        v4,
        -2LL);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v15],
        this,
        v4,
        -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v4;
}
