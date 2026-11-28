/*
 * XREFs of ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x180139CD4
 * Callers:
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x180139524 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x180138EE0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x180139B34 (-_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV-$CCoSimpleArray@V-$NativeStrin.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTextServicesData::_GetOptionSet(
        CTextServicesData *this,
        struct IOptionDescription *a2,
        struct SpellCheckerOptionItem **a3)
{
  int *Value; // rsi
  unsigned int v7; // ecx
  struct SpellCheckerOptionItem *v8; // rax
  struct SpellCheckerOptionItem *v9; // rdi
  int v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  int *v17; // [rsp+40h] [rbp-10h]
  DWORD v18; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+58h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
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
        &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
        &asc_18039BEB0[479LL - v7],
        this);
  }
  *a3 = 0LL;
  v8 = (struct SpellCheckerOptionItem *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v19 = (__int64)v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x78uLL);
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_QWORD *)v9 + 9) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 11) = 0LL;
    *((_QWORD *)v9 + 12) = 0LL;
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
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v10 = (*(__int64 (__fastcall **)(struct IOptionDescription *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v19);
        if ( v10 >= 0 )
        {
          v10 = CTextServicesData::_EnumStringToArray(v11, v19, (_QWORD *)v9 + 9);
          if ( v10 >= 0 )
          {
            *((_QWORD *)v9 + 13) = *((_QWORD *)v9 + 10);
            *a3 = v9;
            v9 = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
    }
    if ( v9 )
      SpellCheckerOptionItem::`scalar deleting destructor'(v9);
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
      &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
      &asc_18039BEB0[v13],
      this,
      v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v10;
}
