/*
 * XREFs of ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800AAC48
 * Callers:
 *     ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AA320 (-IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_SetConnectionName@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AC5C0 (-_SetConnectionName@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005650C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     WPP_SF_sqdS @ 0x180064E8C (WPP_SF_sqdS.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     WPP_SF_sqD @ 0x1800AD2C0 (WPP_SF_sqD_ea_1800AD2C0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
        __int64 a1,
        unsigned int a2,
        const HSTRING__ **a3)
{
  int *Value; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int Config; // eax
  void *v10; // rcx
  signed int v11; // ebx
  int v12; // eax
  PVOID *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  const HSTRING__ *v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r14
  void *v20; // rcx
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  int *v24; // [rsp+50h] [rbp-10h]
  unsigned __int64 v25; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v26; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+58h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      (unsigned int)&asc_180391470[v8],
      a1,
      a2);
  }
  *a3 = 0LL;
  LODWORD(v25) = 0;
  pv = 0LL;
  Config = NcaGetConfig(*(_QWORD *)(a1 + 288), a2, 0LL, &v25);
  v11 = Config;
  if ( Config == 234 )
  {
    v12 = CTCoAllocPolicy::Alloc(v10, 1, (unsigned int)v25, &pv);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_38;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_32;
      v14 = 44LL;
      v15 = (unsigned int)v12;
      goto LABEL_16;
    }
    v16 = NcaGetConfig(*(_QWORD *)(a1 + 288), a2, pv, &v25);
    v11 = v16;
    if ( v16 > 0 )
      v11 = (unsigned __int16)v16 | 0x80070000;
    if ( v11 >= 0 )
    {
      v17 = (const HSTRING__ *)pv;
      pv = 0LL;
      *a3 = v17;
      goto LABEL_31;
    }
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_38;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_32;
    v14 = 45LL;
LABEL_23:
    v15 = (unsigned int)v11;
LABEL_16:
    WPP_SF_D(v13[2], v14, &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids, v15);
LABEL_31:
    v13 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  if ( Config > 0 )
    v11 = (unsigned __int16)Config | 0x80070000;
  if ( v11 >= 0 )
    goto LABEL_31;
  v13 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_38;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v14 = 46LL;
    goto LABEL_23;
  }
LABEL_32:
  if ( v13 != &WPP_GLOBAL_Control && *((char *)v13 + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    WPP_SF_sqdS(
      (TRACEHANDLE)v13[2],
      0x2Fu,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v19],
      a1,
      v11,
      *a3);
  }
LABEL_38:
  v20 = pv;
  pv = 0LL;
  CoTaskMemFree(v20);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return (unsigned int)v11;
}
