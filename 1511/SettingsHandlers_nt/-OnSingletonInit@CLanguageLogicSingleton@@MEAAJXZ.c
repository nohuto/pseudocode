/*
 * XREFs of ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x18011E200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x180147BE0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180229C74 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 *     LUAIsUserUACAdmin @ 0x18027536C (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::OnSingletonInit(CLanguageLogicSingleton *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  BOOL v4; // eax
  int (*v5)(void *); // rcx
  int Instance; // ebx
  unsigned __int16 **v7; // r8
  unsigned int v8; // edx
  __int64 v9; // r14
  int v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+80h] [rbp+8h] BYREF
  DWORD v13; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v15; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
        &asc_18030BA30[479LL - v3],
        this);
  }
  v4 = SHTestTokenMembership(0LL, 0x222u);
  LOBYTE(v5) = v4;
  *((_BYTE *)this + 296) = v4;
  if ( v4 || (Instance = CDataDeployment::CreateInstance((struct CDataDeployment **)this + 22), Instance >= 0) )
  {
    Instance = CLanguageDescriptionLogic::CreateInstance(
                 v5,
                 *((struct CDataDeployment *const *)this + 22),
                 (struct CLanguageDescriptionLogic **)this + 21);
    if ( Instance >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
      *((_QWORD *)this + 28) = -1LL;
      *((_QWORD *)this + 29) = -1LL;
      Instance = SystemSettings::DataModel::GetResourceStringById(
                   (SystemSettings::DataModel *)L"SystemSettings_Language_Description_SecondOrLaterPrimary",
                   (STRSAFE_LPWSTR *)this + 27,
                   v7);
      if ( Instance >= 0 )
      {
        v12 = 1;
        LUAIsUserUACAdmin(&v12);
        *((_BYTE *)this + 297) = v12 == 1;
      }
    }
  }
  *((_DWORD *)this + 73) = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)Instance;
}
