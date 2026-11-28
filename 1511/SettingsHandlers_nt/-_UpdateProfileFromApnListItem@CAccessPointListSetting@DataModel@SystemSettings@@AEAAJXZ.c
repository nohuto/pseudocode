/*
 * XREFs of ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18008634C
 * Callers:
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18007F6B8 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x18007B974 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
  const unsigned __int16 ***v7; // rax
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
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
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
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v3],
        this);
  }
  v4 = 0;
  *((_BYTE *)this + 228) = 0;
  v5 = **(_WORD ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                      (_QWORD *)this + 104,
                      *((_QWORD *)this + 29));
  v6 = 2;
  if ( v5 && *v5 )
  {
    v7 = (const unsigned __int16 ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                       (_QWORD *)this + 104,
                                       *((_QWORD *)this + 29));
    v4 = StringCchCopyW((unsigned __int16 *)this + 2040, 0x65uLL, **v7);
    if ( v4 < 0 )
      goto LABEL_25;
    *((_DWORD *)this + 1018) |= 1u;
  }
  else
  {
    *((_DWORD *)this + 1018) &= ~1u;
  }
  v8 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                (_QWORD *)this + 104,
                                *((_QWORD *)this + 29))
                 + 24LL);
  if ( v8 && *v8 )
  {
    v9 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
           (_QWORD *)this + 104,
           *((_QWORD *)this + 29));
    v4 = StringCchCopyW((unsigned __int16 *)this + 2141, 0x100uLL, *(const unsigned __int16 **)(*(_QWORD *)v9 + 24LL));
    if ( v4 < 0 )
      goto LABEL_25;
    *((_DWORD *)this + 1018) |= 2u;
  }
  else
  {
    *((_DWORD *)this + 1018) &= ~2u;
  }
  v10 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 (_QWORD *)this + 104,
                                 *((_QWORD *)this + 29))
                  + 48LL);
  if ( v10 && *v10 )
  {
    v11 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            (_QWORD *)this + 104,
            *((_QWORD *)this + 29));
    v4 = StringCchCopyW((unsigned __int16 *)this + 2400, 0x100uLL, *(const unsigned __int16 **)(*(_QWORD *)v11 + 48LL));
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 228) = 1;
      *((_DWORD *)this + 1018) |= 4u;
    }
  }
  else
  {
    *((_DWORD *)this + 1018) &= ~4u;
  }
LABEL_25:
  v12 = *(_DWORD *)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                 (_QWORD *)this + 104,
                                 *((_QWORD *)this + 29))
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
  *((_DWORD *)this + 1329) = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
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
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v15],
        this,
        v4,
        -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v4;
}
