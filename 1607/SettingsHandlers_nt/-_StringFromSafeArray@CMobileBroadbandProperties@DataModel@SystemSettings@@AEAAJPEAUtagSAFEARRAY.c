/*
 * XREFs of ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x1800A6AB0
 * Callers:
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800A3C64 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct tagSAFEARRAY *a2,
        unsigned __int16 **a3)
{
  SystemSettings::DataModel::CMobileBroadbandProperties *v5; // rsi
  int *Value; // rbx
  unsigned int v7; // ecx
  int LBound; // edi
  LONG v9; // esi
  unsigned int v10; // r12d
  BSTR *pvData; // r14
  __int64 v12; // r13
  __int64 v13; // r13
  size_t v14; // rax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // r14
  size_t **v17; // r12
  LONG v18; // ebp
  unsigned int v19; // edx
  __int64 v20; // r15
  LONG plUbound; // [rsp+30h] [rbp-58h] BYREF
  LONG plLbound; // [rsp+34h] [rbp-54h] BYREF
  int TlsValue; // [rsp+38h] [rbp-50h] BYREF
  __int64 v25; // [rsp+40h] [rbp-48h]
  int *v26; // [rsp+48h] [rbp-40h]
  DWORD v29; // [rsp+A8h] [rbp+20h] BYREF

  v25 = -2LL;
  v5 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v5);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v7],
        v5);
  }
  *a3 = 0LL;
  LBound = SafeArrayGetLBound(a2, 1u, &plLbound);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(a2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v9 = plUbound - plLbound + 1;
      if ( v9 > 0 )
      {
        v10 = 1;
        pvData = (BSTR *)a2->pvData;
        v12 = (unsigned int)v9;
        do
        {
          v10 += *((_DWORD *)this + 219) + SysStringLen(*pvData++);
          --v12;
        }
        while ( v12 );
        v13 = v10;
        v14 = 2LL * v10;
        if ( !is_mul_ok(v10, 2uLL) )
          v14 = -1LL;
        v15 = (unsigned __int16 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v15;
        if ( v15 )
        {
          *v15 = 0;
          v17 = (size_t **)a2->pvData;
          v18 = 0;
          while ( LBound >= 0 )
          {
            LBound = StringCchCatW(v16, v13, *v17);
            if ( LBound >= 0 && v18 < v9 - 1 )
              LBound = StringCchCatW(v16, v13, (size_t *)((char *)this + 866));
            ++v18;
            ++v17;
            if ( v18 >= v9 )
            {
              if ( LBound >= 0 )
              {
                *a3 = v16;
                goto LABEL_28;
              }
              break;
            }
          }
          operator delete[](v16);
        }
        else
        {
          LBound = -2147024882;
        }
      }
LABEL_28:
      v5 = this;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v20],
      v5,
      LBound);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)LBound;
}
