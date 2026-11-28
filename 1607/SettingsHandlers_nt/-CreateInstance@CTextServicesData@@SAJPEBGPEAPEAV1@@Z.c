/*
 * XREFs of ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x180138F84
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ @ 0x180109620 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x180103580 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x180139FA4 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTextServicesData::CreateInstance(const unsigned __int16 *a1, struct CTextServicesData **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ebp
  CTextServicesData *v8; // rax
  CTextServicesData *v9; // rdi
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-58h]
  DWORD v14; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v16; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
      &asc_18039BEB0[v6],
      (const HSTRING__ *)a1);
  }
  *a2 = 0LL;
  v7 = -2147024882;
  v8 = (CTextServicesData *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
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
    *((_QWORD *)v8 + 13) = 0LL;
    *((_QWORD *)v8 + 14) = 0LL;
    *((_QWORD *)v8 + 15) = 0LL;
    *((_QWORD *)v8 + 16) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = CTextServicesData::_Initialize(v9, a1);
    if ( v7 < 0 )
      CTextServicesData::`scalar deleting destructor'(v9);
    else
      *a2 = v9;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
      &asc_18039BEB0[v11],
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v7;
}
