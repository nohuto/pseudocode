/*
 * XREFs of PciHibernateInfoUpdate @ 0x1C000C068
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciBusSystemPowerCompletion @ 0x1C0012170 (PciBusSystemPowerCompletion.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007184 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007224 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciHibernateInfoSetBusNeedScan @ 0x1C000BFB8 (PciHibernateInfoSetBusNeedScan.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  void *v2; // rbx
  ULONGLONG v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  __int64 v10; // rbx
  int v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v2 = (void *)(*(_QWORD *)(a1 + 88) + 1504LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  if ( a2 )
  {
    if ( PciHibernateInfoSetBusNeedScan(a1, 1) )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 88) + 1580LL);
  }
  else if ( PciHibernateInfoSetBusNeedScan(a1, 0) && !*(_DWORD *)(*(_QWORD *)(a1 + 88) + 1576LL) )
  {
    if ( (unsigned int)dword_1C00280D0 > 5 && TlgKeywordOn(v6, v5) )
    {
      v12 = *(_QWORD *)(v7 + 1592) - *(_QWORD *)(v7 + 1584);
      v9 = *(_DWORD *)(v7 + 1580);
      v16 = 0;
      v19 = 0;
      v11 = v9;
      v14 = &v12;
      v17 = &v11;
      v15 = 8;
      v18 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C002100F, (LPCGUID)v7, v8, 4u, &pData);
    }
    v10 = *(_QWORD *)(a1 + 88) + 1504LL;
    RtlClearAllBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 1528LL));
    *(_QWORD *)(v10 + 80) = 0LL;
    *(_QWORD *)(v10 + 88) = 0LL;
    *(_DWORD *)(v10 + 76) = 0;
    *(_DWORD *)(v10 + 72) = 0;
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1504LL), 0, 0);
  KeLeaveCriticalRegion();
}
