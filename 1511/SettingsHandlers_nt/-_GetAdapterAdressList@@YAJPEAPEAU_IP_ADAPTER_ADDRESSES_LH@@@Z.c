/*
 * XREFs of ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800A6F04
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800A42BC (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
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
  signed int v8; // eax
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  bool v12; // sf
  unsigned int v13; // edx
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // r14
  PULONG SizePointer; // [rsp+20h] [rbp-58h]
  ULONG v19; // [rsp+80h] [rbp+8h] BYREF
  DWORD v20; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v22; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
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
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v4]);
  }
  *a1 = 0LL;
  v19 = 0;
  AdaptersAddresses = GetAdaptersAddresses(0, 0xA6u, 0LL, 0LL, &v19);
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
        if ( AdaptersAddresses > 0 )
          AdaptersAddresses = (unsigned __int16)AdaptersAddresses | 0x80070000;
        LODWORD(SizePointer) = AdaptersAddresses;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
          &asc_180300E90[v14],
          SizePointer);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      goto LABEL_36;
    }
    goto LABEL_24;
  }
  v7 = (struct _IP_ADAPTER_ADDRESSES_LH *)CoTaskMemAlloc(v19);
  if ( !v7 )
  {
    v6 = 14;
LABEL_24:
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_36;
  }
  v8 = GetAdaptersAddresses(0, v6 + 55, 0LL, v7, &v19);
  v6 = v8;
  if ( !v8 )
  {
    *a1 = v7;
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_38;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v10 = 5 * (*Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    LODWORD(SizePointer) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v11],
      SizePointer);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_36:
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
LABEL_38:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(SizePointer) = v6;
    WPP_SF_sD(
      (TRACEHANDLE)v9[2],
      0x21u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v16],
      SizePointer);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v6;
}
