/*
 * XREFs of ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800B34B8
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800B0EE0 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetAdapterAdressList(struct _IP_ADAPTER_ADDRESSES_LH **a1)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rcx
  signed int AdaptersAddresses; // eax
  signed int v6; // ebx
  struct _IP_ADAPTER_ADDRESSES_LH *v7; // rsi
  ULONG v8; // eax
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  bool v12; // sf
  unsigned int v13; // edx
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // r14
  ULONG SizePointer; // [rsp+80h] [rbp+8h] BYREF
  DWORD v19; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v21; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479LL - v3;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v4]);
  }
  *a1 = 0LL;
  SizePointer = 0;
  AdaptersAddresses = GetAdaptersAddresses(0, 0xA6u, 0LL, 0LL, &SizePointer);
  v6 = AdaptersAddresses;
  if ( AdaptersAddresses != 111 )
  {
    v12 = AdaptersAddresses < 0;
    if ( AdaptersAddresses > 0 )
      v12 = 1;
    if ( v12 )
    {
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v13 = 5 * (*Value + 1);
        if ( v13 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v13;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32,
          (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
          (unsigned int)&asc_180391BB0[v14],
          AdaptersAddresses);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      goto LABEL_32;
    }
    goto LABEL_22;
  }
  v7 = (struct _IP_ADAPTER_ADDRESSES_LH *)CoTaskMemAlloc(SizePointer);
  if ( !v7 )
  {
    v6 = 14;
LABEL_22:
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  v8 = GetAdaptersAddresses(0, 0xA6u, 0LL, v7, &SizePointer);
  v6 = v8;
  if ( !v8 )
  {
    *a1 = v7;
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v10 = 5 * (*Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v11],
      v8);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_32:
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
LABEL_34:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sD(
      (unsigned int)v9[2],
      33,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v16],
      v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v6;
}
