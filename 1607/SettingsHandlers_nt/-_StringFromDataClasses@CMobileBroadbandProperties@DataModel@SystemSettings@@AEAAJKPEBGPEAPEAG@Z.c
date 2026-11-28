/*
 * XREFs of ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x1800A673C
 * Callers:
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800A337C (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromDataClasses(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        int a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  int v10; // edi
  unsigned __int64 v11; // r12
  int v12; // r8d
  size_t **v13; // r15
  wchar_t **v14; // rcx
  __int64 v15; // rdx
  size_t v16; // rax
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rsi
  int v19; // ebp
  unsigned int v20; // edx
  __int64 v21; // r14
  int TlsValue; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+38h] [rbp-50h]
  int *v25; // [rsp+40h] [rbp-48h]
  DWORD v27; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int16 **v28; // [rsp+A8h] [rbp+20h]

  v28 = a4;
  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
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
        0x18u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v9],
        this);
  }
  v10 = 0;
  *a4 = 0LL;
  qword_18044A498 = (__int64)a3;
  v11 = 1LL;
  v12 = 0;
  v13 = (size_t **)&off_18044A3C8;
  v14 = &off_18044A3C8;
  do
  {
    if ( (a2 & *(_DWORD *)(v14 - 1)) != 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( (*v14)[v15] );
      v11 += v15 + *((int *)this + 219);
    }
    ++v12;
    v14 += 2;
  }
  while ( (unsigned __int64)v12 < 0xE );
  if ( v11 > 1 )
  {
    v16 = 2 * v11;
    if ( !is_mul_ok(v11, 2uLL) )
      v16 = -1LL;
    v17 = (unsigned __int16 *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    if ( v17 )
    {
      *v17 = 0;
      v19 = 0;
      while ( v10 >= 0 )
      {
        if ( (a2 & *(_DWORD *)(v13 - 1)) != 0 )
        {
          if ( *v18 )
            v10 = StringCchCatW(v18, v11, (size_t *)((char *)this + 866));
          if ( v10 >= 0 )
            v10 = StringCchCatW(v18, v11, *v13);
        }
        ++v19;
        v13 += 2;
        if ( (unsigned __int64)v19 >= 0xE )
        {
          if ( v10 >= 0 )
          {
            *v28 = v18;
            goto LABEL_32;
          }
          break;
        }
      }
      operator delete[](v18);
    }
    else
    {
      v10 = -2147024882;
    }
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v21],
      this,
      v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)v10;
}
