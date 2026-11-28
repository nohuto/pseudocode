/*
 * XREFs of IppQueryInterfaceProperty @ 0x1C0070F90
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C0070840 (IpGetAllSubInterfaceParameters.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C0083700 (IpNlpQueryInterfaceProperty.c)
 *     IpGetAllGlobalParameters @ 0x1C00959D0 (IpGetAllGlobalParameters.c)
 *     IppAddInterfaceStats @ 0x1C00B71B4 (IppAddInterfaceStats.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 */

__int64 __fastcall IppQueryInterfaceProperty(__int64 a1, unsigned int a2, unsigned int a3, int a4, int *a5, _DWORD *a6)
{
  int v6; // ebx
  unsigned int v11; // esi
  _DWORD *v12; // r12
  __int64 v13; // rax
  int *v14; // r13
  __int64 v16; // rdx
  _DWORD *v17; // rdx
  _QWORD v18[5]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[5]; // [rsp+58h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+C0h] [rbp+40h] BYREF

  v6 = 0;
  v11 = 0;
  if ( a3 != 15 )
  {
    v12 = a6;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17618LL) )
    {
      v14 = a5;
    }
    else
    {
      memset(&v18[1], 0, 0x20uLL);
      v13 = *(_QWORD *)(a1 + 104);
      v18[1] = __PAIR64__(a3, a2);
      v14 = a5;
      v18[0] = v13;
      LODWORD(v18[4]) = *a6;
      LODWORD(v18[2]) = a4;
      v18[3] = a5;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids,
          a3,
          a4,
          *(_DWORD *)(a1 + 8));
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 8LL))(v18);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids, v11);
      }
      *v12 = v18[4];
      if ( v11 && v11 != -1073741637 )
        return v11;
    }
    if ( a4 == -67042807 )
    {
      memset(&v19[1], 0, 0x20uLL);
      v19[0] = *(_QWORD *)(a1 + 104);
      LODWORD(v19[4]) = *v12;
      v19[1] = 0xF00000000LL;
      LODWORD(v19[2]) = -67042807;
      v19[3] = v14;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids,
          15LL,
          -67042807,
          *(_DWORD *)(a1 + 8));
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 8LL))(v19);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids, v11);
      }
      *v12 = v19[4];
    }
    return v11;
  }
  if ( *a6 >= 4u )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
    v16 = *(_QWORD *)(a1 + 360);
    if ( v16 != a1 + 360 )
    {
      v17 = *(_DWORD **)(*(_QWORD *)(v16 + 32) + 8LL * (unsigned __int8)a4);
      if ( v17 )
        v6 = *v17 + v17[4];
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
