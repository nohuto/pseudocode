/*
 * XREFs of ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180137C34
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1801094E0 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x180103128 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180138060 (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHandWritingData::CreateInstance(const unsigned __int16 *a1, struct CHandWritingData **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ebp
  CHandWritingData *v8; // rax
  CHandWritingData *v9; // rdi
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
      &WPP_70727f3da5c53339b07a92b9b094d95c_Traceguids,
      &asc_18039B7E0[v6],
      (const HSTRING__ *)a1);
  }
  *a2 = 0LL;
  v7 = -2147024882;
  v8 = (CHandWritingData *)operator new(0x808uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_BYTE *)v8 + 2048) = 0;
    *((_DWORD *)v8 + 513) = 0;
    *(_WORD *)v8 = 0;
    *((_WORD *)v8 + 256) = 0;
    *((_WORD *)v8 + 512) = 0;
    *((_WORD *)v8 + 768) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = CHandWritingData::_Initialize(v9, a1);
    if ( v7 < 0 )
      CHandWritingData::`scalar deleting destructor'(v9);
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
      &WPP_70727f3da5c53339b07a92b9b094d95c_Traceguids,
      &asc_18039B7E0[v11],
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v7;
}
