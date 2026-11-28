/*
 * XREFs of IppUpdateFlAddressList @ 0x1C0090784
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C008AEE0 (IppNotifyAddressChangeAtPassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Ds @ 0x1C016ACFC (WPP_SF_Ds.c)
 */

__int64 __fastcall IppUpdateFlAddressList(__int64 a1)
{
  int *v2; // rsi
  __int64 v3; // rax
  unsigned int v4; // edi
  PDEVICE_OBJECT v6; // rcx
  int v7; // edx
  _QWORD v8[8]; // [rsp+30h] [rbp-48h] BYREF

  memset(v8, 0, 0x38uLL);
  v2 = *(int **)(*(_QWORD *)a1 + 40LL);
  v8[2] = *(_QWORD *)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 112);
  HIDWORD(v8[3]) = 13;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 24) + 16LL))(v8);
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( v2 == &Ipv4Global )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        return v4;
      }
      v7 = 13;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        return v4;
      }
      v7 = 14;
    }
    WPP_SF_Ds(
      *((_QWORD *)v6 + 3),
      v7,
      (unsigned int)&WPP_GLOBAL_Control,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  return v4;
}
