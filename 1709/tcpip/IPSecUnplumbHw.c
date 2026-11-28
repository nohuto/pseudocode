/*
 * XREFs of IPSecUnplumbHw @ 0x1C0239AF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C0238D88 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecUninitOffloadParams @ 0x1C0239AC0 (IPSecUninitOffloadParams.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C023C7F8 (IPSecTaskOffloadDeleteSa.c)
 */

__int64 __fastcall IPSecUnplumbHw(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r10
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+28h] [rbp-10h]
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF
  PVOID v13; // [rsp+48h] [rbp+10h] BYREF
  PVOID v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1[4];
  v14 = a1;
  v4 = (void *)a1[2];
  v12 = (_DWORD *)v3;
  v5 = *(_QWORD *)(v3 + 16);
  LOBYTE(a3) = *(_BYTE *)(v3 + 32);
  v13 = v4;
  v6 = IPSecTaskOffloadDeleteSa(v4, v5, a3, *(unsigned int *)(v5 + 64));
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v11 = WfpErrorToNtStatus(v6);
      v10 = *(_DWORD *)(*(_QWORD *)(v5 + 56) + 8LL);
      WPP_SF_qDd(
        *(_QWORD *)(v7 + 24),
        0x12u,
        (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
        *(_QWORD *)(v3 + 8),
        v10,
        v11);
    }
    if ( *(_DWORD *)(v3 + 28) == 4 )
      _InterlockedIncrement(&dword_1C01F2D60);
    else
      _InterlockedIncrement(&dword_1C01F2D64);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(v5 + 56) + 8LL);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
      *(_QWORD *)(v3 + 8),
      v9);
  }
  _InterlockedDecrement(&dword_1C01F2C78);
  if ( v12[7] == 4 )
    _InterlockedDecrement(&dword_1C01F2D50);
  else
    _InterlockedDecrement(&dword_1C01F2D54);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 68));
  IPSecUninitOffloadParams((__int64)v12);
  WfpNamedPoolFree(0x4F6F7449u, (PVOID *)&v12);
  return IPSecDeallocateOffloadSaDelete(&v14, &v13);
}
