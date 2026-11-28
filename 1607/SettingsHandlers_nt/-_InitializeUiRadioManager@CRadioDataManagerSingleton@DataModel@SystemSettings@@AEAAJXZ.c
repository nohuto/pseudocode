/*
 * XREFs of ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D5CA0
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D45A0 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  _QWORD *v4; // r15
  HRESULT Instance; // ebx
  IUnknown *v6; // rbx
  IUnknown **v7; // r15
  unsigned int v8; // edx
  __int64 v9; // rsi
  __int64 dwImpLevel; // [rsp+28h] [rbp-30h]
  DWORD v12; // [rsp+90h] [rbp+38h] BYREF
  int v13; // [rsp+98h] [rbp+40h] BYREF
  IUnknown *pProxy; // [rsp+A0h] [rbp+48h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        &asc_1803B4300[479LL - v3],
        this);
  }
  v4 = (_QWORD *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Instance = CoCreateInstance(
               &CLSID_RadioManagementAPI,
               0LL,
               4u,
               &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7,
               (LPVOID *)this + 23);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v4 + 24LL))(*v4, &v13);
    if ( Instance >= 0 )
    {
      if ( v13 )
      {
        pProxy = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
        Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*v4)(
                     *v4,
                     &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                     &pProxy);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
          {
            v6 = pProxy;
            v7 = (IUnknown **)((char *)this + 192);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
            Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))v6->__vftable[1].AddRef)(
                         v6,
                         &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                         (char *)this + 192);
            if ( Instance >= 0 )
            {
              Instance = CoSetProxyBlanket(*v7, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v7)->__vftable[1].Release)(
                             *v7,
                             (char *)this + 168,
                             (char *)this + 200);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(dwImpLevel) = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x41u,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v9],
      this,
      dwImpLevel);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)Instance;
}
