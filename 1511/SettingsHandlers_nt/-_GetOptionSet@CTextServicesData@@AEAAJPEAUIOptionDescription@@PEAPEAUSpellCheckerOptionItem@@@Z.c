/*
 * XREFs of ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x18012CA74
 * Callers:
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18012C108 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18012BAB8 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18012C8B0 (-_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV-$CCoSimpleArray@V-$NativeStrin.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTextServicesData::_GetOptionSet(
        CTextServicesData *this,
        struct IOptionDescription *a2,
        struct SpellCheckerOptionItem **a3)
{
  CTextServicesData *v5; // rdi
  int *Value; // r14
  unsigned int v7; // ecx
  struct SpellCheckerOptionItem *v8; // rax
  struct SpellCheckerOptionItem *v9; // rsi
  int v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r15
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  int *v17; // [rsp+40h] [rbp-10h]
  DWORD v19; // [rsp+A0h] [rbp+50h] BYREF
  struct SpellCheckerOptionItem *v20; // [rsp+A8h] [rbp+58h] BYREF

  v16 = -2LL;
  v5 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v5);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
        &asc_18030C870[479LL - v7],
        v5);
  }
  *a3 = 0LL;
  v8 = (struct SpellCheckerOptionItem *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v20 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_QWORD *)v8 + 12) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9 + 48);
    *((_QWORD *)v9 + 7) = -1LL;
    *((_QWORD *)v9 + 8) = -1LL;
    v10 = (*(__int64 (__fastcall **)(struct IOptionDescription *, _QWORD *))(*(_QWORD *)a2 + 32LL))(
            a2,
            (_QWORD *)v9 + 6);
    if ( v10 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9 + 24);
      *((_QWORD *)v9 + 4) = -1LL;
      *((_QWORD *)v9 + 5) = -1LL;
      v10 = (*(__int64 (__fastcall **)(struct IOptionDescription *, _QWORD *))(*(_QWORD *)a2 + 40LL))(
              a2,
              (_QWORD *)v9 + 3);
      if ( v10 >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        v10 = (*(__int64 (__fastcall **)(struct IOptionDescription *, struct SpellCheckerOptionItem **))(*(_QWORD *)a2 + 48LL))(
                a2,
                &v20);
        if ( v10 >= 0 )
        {
          v10 = CTextServicesData::_EnumStringToArray(v11, (__int64)v20, (_QWORD *)v9 + 9);
          if ( v10 >= 0 )
          {
            *((_QWORD *)v9 + 13) = *((_QWORD *)v9 + 10);
            *a3 = v9;
            v9 = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
    }
    if ( v9 )
      SpellCheckerOptionItem::`scalar deleting destructor'(v9);
    v5 = this;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
      &asc_18030C870[v13],
      v5,
      v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v10;
}
