/*
 * XREFs of ??1CTextServicesData@@QEAA@XZ @ 0x18012B870
 * Callers:
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800FBD90 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x180102900 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18012BAB8 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall CTextServicesData::~CTextServicesData(CTextServicesData *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  LPVOID *v6; // rbx
  unsigned __int64 i; // rsi
  SpellCheckerOptionItem **v8; // rdx
  SpellCheckerOptionItem *v9; // rcx
  SpellCheckerOptionItem **v10; // [rsp+78h] [rbp+38h] BYREF
  int TlsValue; // [rsp+80h] [rbp+40h] BYREF
  int *v12; // [rsp+88h] [rbp+48h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v10) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v10) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v4 = 5 * *Value;
      if ( v4 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
          &asc_18030C870[479LL - v4],
          this);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
    {
      v5 = 5 * *Value;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0xBu,
          &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0xBu,
          &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
          &asc_18030C870[479LL - v5],
          this);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v10);
  v6 = (LPVOID *)((char *)this + 96);
  v10 = (SpellCheckerOptionItem **)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 13); ++i )
    {
      v8 = (SpellCheckerOptionItem **)((char *)*v6 + 8 * i);
      v10 = v8;
      v9 = *v8;
      *v8 = 0LL;
      if ( v9 )
        SpellCheckerOptionItem::`scalar deleting destructor'(v9, (unsigned int)v8);
    }
    CoTaskMemFree(*v6);
    *v6 = 0LL;
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v10 = (SpellCheckerOptionItem **)((char *)this + 64);
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 64);
  v10 = (SpellCheckerOptionItem **)((char *)this + 32);
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
