/*
 * XREFs of IppQueryInterfaceProperty @ 0x1C000E144
 * Callers:
 *     IppAddInterfaceStats @ 0x1C0002330 (IppAddInterfaceStats.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C000D8A0 (IpNlpQueryInterfaceProperty.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C000D940 (IpGetAllSubInterfaceParameters.c)
 *     IppAddGlobalOffloadStatistics @ 0x1C00A5F24 (IppAddGlobalOffloadStatistics.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 */

__int64 __fastcall IppQueryInterfaceProperty(__int64 a1, unsigned int a2, unsigned int a3, int a4, int *a5, _DWORD *a6)
{
  int v6; // ebx
  unsigned int v11; // esi
  __int64 v12; // rax
  int *v13; // r13
  __int64 v15; // rdx
  _DWORD *v16; // rdx
  _QWORD v17[5]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v18[5]; // [rsp+58h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+C0h] [rbp+40h]

  v6 = 0;
  v11 = 0;
  if ( a3 != 15 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17618LL) )
    {
      v13 = a5;
    }
    else
    {
      memset(&v17[1], 0, 0x20uLL);
      v12 = *(_QWORD *)(a1 + 104);
      v17[1] = __PAIR64__(a3, a2);
      v13 = a5;
      v17[0] = v12;
      LODWORD(v17[4]) = *a6;
      LODWORD(v17[2]) = a4;
      v17[3] = a5;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids,
          a3,
          a4,
          *(_DWORD *)(a1 + 8),
          v17[0],
          v17[1],
          v17[2],
          v17[3]);
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 8LL))(v17);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids, v11);
      }
      *a6 = v17[4];
      if ( v11 && v11 != -1073741637 )
        return v11;
    }
    if ( a4 == -67042807 )
    {
      memset(&v18[1], 0, 0x20uLL);
      v18[0] = *(_QWORD *)(a1 + 104);
      LODWORD(v18[4]) = *a6;
      v18[1] = 0xF00000000LL;
      LODWORD(v18[2]) = -67042807;
      v18[3] = v13;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids,
          15LL,
          -67042807,
          *(_DWORD *)(a1 + 8),
          v17[0],
          v17[1],
          v17[2],
          v17[3]);
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 8LL))(v18);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids, v11);
      }
      *a6 = v18[4];
    }
    return v11;
  }
  if ( *a6 >= 4u )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 288));
    v15 = *(_QWORD *)(a1 + 360);
    if ( v15 != a1 + 360 )
    {
      v16 = *(_DWORD **)(*(_QWORD *)(v15 + 32) + 8LL * (unsigned __int8)a4);
      if ( v16 )
        v6 = *v16 + v16[4];
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
    KeLowerIrql(NewIrql);
    *a5 = v6;
    return 0LL;
  }
  else
  {
    *a6 = 4;
    return 3221225507LL;
  }
}
