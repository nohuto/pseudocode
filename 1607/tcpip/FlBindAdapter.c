/*
 * XREFs of FlBindAdapter @ 0x1C00AE6B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpOpenAdapterComplete @ 0x1C00AC8E8 (FlpOpenAdapterComplete.c)
 *     FlpCreateClientInterface @ 0x1C00AEAA0 (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C00AEB24 (FlpCreateInterface.c)
 *     FlpDestroyClientInterface @ 0x1C00AF43C (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C00AF480 (FlpDestroyInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_S @ 0x1C0148914 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1C017BC84 (WPP_SF_SD_ea_1C017BC84.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  _QWORD *v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 ClientInterface; // rax
  __int64 v13; // rbp
  int v14; // esi
  void (__fastcall *v15)(_QWORD *, __int64); // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-58h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      35LL,
      &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  }
  Interface = FlpCreateInterface(a1);
  v7 = (_QWORD *)Interface;
  if ( !Interface )
    return 3221225626LL;
  *(_DWORD *)(Interface + 148) |= 3u;
  *(_DWORD *)(Interface + 224) = *(_DWORD *)(a3 + 100);
  *(_QWORD *)(Interface + 1032) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 1040) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(Interface + 928) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 936) = *(_DWORD *)(a3 + 176);
  *(_DWORD *)(Interface + 944) = 5;
  *(_DWORD *)(Interface + 952) = *(_DWORD *)(a3 + 36);
  *(_QWORD *)(Interface + 960) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(Interface + 968) = *(_QWORD *)(a3 + 64);
  *(_DWORD *)(Interface + 976) = *(_DWORD *)(a3 + 220);
  *(_BYTE *)(Interface + 986) = *(_BYTE *)(a3 + 104);
  *(_DWORD *)(Interface + 992) = *(_DWORD *)(a3 + 180);
  *(_DWORD *)(Interface + 996) = *(unsigned __int16 *)(a3 + 192);
  *(_DWORD *)(Interface + 1008) = *(_DWORD *)(a3 + 140);
  *(_DWORD *)(Interface + 1012) = *(_DWORD *)(a3 + 76);
  *(_DWORD *)(Interface + 1016) ^= (*(_DWORD *)(Interface + 1016) ^ (4 * (*(_DWORD *)(a3 + 184) != 2))) & 4;
  v8 = *(_DWORD *)(Interface + 1016) ^ ((unsigned __int8)*(_DWORD *)(Interface + 1016) ^ (unsigned __int8)(8 * (*(_DWORD *)(a3 + 184) != 1))) & 8;
  *((_DWORD *)v7 + 254) = v8;
  if ( *(_DWORD *)(a3 + 184) )
  {
    *((_BYTE *)v7 + 988) = 0;
    *((_DWORD *)v7 + 254) = v8 & 0xFFFFFF8F;
  }
  if ( *((_DWORD *)v7 + 249) == 243 && *(_WORD *)(a1 + 92) == 23 )
    *((_DWORD *)v7 + 254) |= 0x2000u;
  v7[132] = *(_QWORD *)(a3 + 16);
  v9 = *(_QWORD *)(a3 + 264);
  *((_OWORD *)v7 + 44) = *(_OWORD *)v9;
  *((_OWORD *)v7 + 45) = *(_OWORD *)(v9 + 16);
  *((_OWORD *)v7 + 46) = *(_OWORD *)(v9 + 32);
  v7[94] = *(_QWORD *)(v9 + 48);
  *((_DWORD *)v7 + 190) = *(_DWORD *)(v9 + 56);
  *((_DWORD *)v7 + 311) = *((_DWORD *)v7 + 179);
  memmove(v7 + 158, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v10 = *(_OWORD **)(a3 + 224);
  v11 = v7 + 133;
  if ( v10 )
  {
    *v11 = *v10;
    *(_OWORD *)(v7 + 135) = v10[1];
    *(_OWORD *)(v7 + 137) = v10[2];
    *(_OWORD *)(v7 + 139) = v10[3];
    *(_OWORD *)(v7 + 141) = v10[4];
    *(_OWORD *)(v7 + 143) = v10[5];
    *(_OWORD *)(v7 + 145) = v10[6];
    v17 = v10[7];
    v18 = v10 + 8;
    *(_OWORD *)(v7 + 147) = v17;
    *(_OWORD *)(v7 + 149) = *v18;
    *(_OWORD *)(v7 + 151) = v18[1];
    *(_OWORD *)(v7 + 153) = v18[2];
    *((_DWORD *)v7 + 310) = *((_DWORD *)v18 + 12);
  }
  else
  {
    memset(v11, 0, 0xB4uLL);
  }
  ClientInterface = FlpCreateClientInterface(v7);
  v13 = ClientInterface;
  if ( !ClientInterface )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
    return 3221225626LL;
  }
  *(_QWORD *)(ClientInterface + 48) = v7[116];
  *(_DWORD *)(ClientInterface + 56) = *((_DWORD *)v7 + 234);
  *(_DWORD *)(ClientInterface + 64) = *((_DWORD *)v7 + 244);
  *(_OWORD *)(ClientInterface + 88) = FlIfDefaultTag;
  v7[24] = ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 588);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 584);
  OpenParameters.SelectedMediumIndex = (PUINT)(v7 + 27);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 612);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 608);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  v14 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 456), v7, &OpenParameters, a2, (PNDIS_HANDLE)v7 + 128);
  if ( v14 == 259 )
  {
    KeWaitForSingleObject(v7 + 15, UserRequest, 0, 0, 0LL);
    v14 = *((_DWORD *)v7 + 36);
  }
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        36,
        (unsigned int)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL),
        v14);
    }
  }
  else
  {
    v15 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 728);
    if ( v15 )
      v15(v7, a3);
    v14 = FlpOpenAdapterComplete((__int64)v7);
  }
  if ( v14 < 0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 24), 0xFFFFFFFF) == 1 )
      FlpDestroyClientInterface(v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
  }
  else
  {
    v7[1] = &gNetBTGlobalTriageBlock;
    *v7 = &gWfpGlobalTriageBlock;
  }
  return (unsigned int)v14;
}
