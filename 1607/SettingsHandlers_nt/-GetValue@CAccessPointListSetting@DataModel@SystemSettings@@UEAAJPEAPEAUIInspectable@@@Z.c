/*
 * XREFs of ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18009E850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x18009CAB0 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A3F00 (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int inited; // ebp
  unsigned __int64 v7; // rdx
  _WORD *v8; // rax
  const WCHAR *v9; // rcx
  const WCHAR **v10; // rcx
  const WCHAR *v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rsi
  int v15; // [rsp+28h] [rbp-50h]
  DWORD v16; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v18; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Au,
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
        0x4Au,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v5],
        this);
  }
  *a2 = 0LL;
  inited = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v7 = *((_QWORD *)this + 31);
    if ( v7 < *((_QWORD *)this + 107) )
    {
      v8 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                    (_QWORD *)this + 106,
                                    v7)
                     + 72LL);
      if ( v8 && *v8 )
      {
        v9 = *(const WCHAR **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                            (_QWORD *)this + 106,
                                            *((_QWORD *)this + 31))
                             + 72LL);
      }
      else
      {
        v10 = *(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                  (_QWORD *)this + 106,
                                  *((_QWORD *)this + 31));
        v11 = &PreviousValue;
        if ( *v10 )
          v11 = *v10;
        v9 = v11;
      }
      inited = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Bu,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v13],
      this,
      v15,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)inited;
}
