/*
 * XREFs of FlBindAdapter @ 0x1C0007730
 * Callers:
 *     <none>
 * Callees:
 *     FlpCreateInterface @ 0x1C000736C (FlpCreateInterface.c)
 *     FlpCreateClientInterface @ 0x1C00076A8 (FlpCreateClientInterface.c)
 *     FlpOpenAdapterComplete @ 0x1C000B028 (FlpOpenAdapterComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_S @ 0x1C0152200 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1C0190688 (WPP_SF_SD_ea_1C0190688.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  char *Interface; // rax
  char *v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rax
  _OWORD *v11; // rdx
  _OWORD *v12; // rcx
  __int128 v13; // xmm0
  _OWORD *v14; // rdx
  _DWORD *ClientInterface; // rax
  _DWORD *v16; // rsi
  NDIS_STATUS v17; // ebp
  void (__fastcall *v18)(char *, __int64); // rax
  volatile signed __int32 *v20; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-58h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      36LL,
      &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  }
  Interface = FlpCreateInterface(a1);
  v7 = Interface;
  if ( !Interface )
    return 3221225626LL;
  *((_DWORD *)Interface + 37) |= 3u;
  *((_DWORD *)Interface + 56) = *(_DWORD *)(a3 + 100);
  *((_QWORD *)Interface + 129) = *(_QWORD *)(a3 + 24);
  *((_QWORD *)Interface + 130) = *(_QWORD *)(a3 + 168);
  *((_QWORD *)Interface + 116) = *(_QWORD *)(a3 + 168);
  *((_DWORD *)Interface + 234) = *(_DWORD *)(a3 + 176);
  *((_DWORD *)Interface + 236) = 5;
  *((_DWORD *)Interface + 238) = *(_DWORD *)(a3 + 36);
  *((_QWORD *)Interface + 120) = *(_QWORD *)(a3 + 48);
  *((_QWORD *)Interface + 121) = *(_QWORD *)(a3 + 64);
  *((_DWORD *)Interface + 244) = *(_DWORD *)(a3 + 220);
  Interface[986] = *(_BYTE *)(a3 + 104);
  *((_DWORD *)Interface + 248) = *(_DWORD *)(a3 + 180);
  *((_DWORD *)Interface + 249) = *(unsigned __int16 *)(a3 + 192);
  *((_DWORD *)Interface + 251) = *(_DWORD *)(a3 + 140);
  *((_DWORD *)Interface + 252) = *(_DWORD *)(a3 + 76);
  v8 = *((_DWORD *)Interface + 253) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
  *((_DWORD *)Interface + 253) = v8;
  v9 = v8 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  *((_DWORD *)Interface + 253) = v9;
  if ( *(_DWORD *)(a3 + 184) )
  {
    Interface[988] = 0;
    *((_DWORD *)Interface + 253) = v9 & 0xFFFFFF8F;
  }
  if ( *((_DWORD *)Interface + 249) == 243 && *(_WORD *)(a1 + 92) == 23 )
    *((_DWORD *)Interface + 253) |= 0x2000u;
  *((_QWORD *)Interface + 132) = *(_QWORD *)(a3 + 16);
  v10 = *(_QWORD *)(a3 + 264);
  *((_OWORD *)v7 + 44) = *(_OWORD *)v10;
  *((_OWORD *)v7 + 45) = *(_OWORD *)(v10 + 16);
  *((_OWORD *)v7 + 46) = *(_OWORD *)(v10 + 32);
  *((_QWORD *)v7 + 94) = *(_QWORD *)(v10 + 48);
  *((_DWORD *)v7 + 190) = *(_DWORD *)(v10 + 56);
  *((_DWORD *)v7 + 313) = *((_DWORD *)v7 + 179);
  memmove(v7 + 1272, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v11 = *(_OWORD **)(a3 + 224);
  v12 = v7 + 1064;
  if ( v11 )
  {
    *v12 = *v11;
    *(_OWORD *)(v7 + 1080) = v11[1];
    *(_OWORD *)(v7 + 1096) = v11[2];
    *(_OWORD *)(v7 + 1112) = v11[3];
    *(_OWORD *)(v7 + 1128) = v11[4];
    *(_OWORD *)(v7 + 1144) = v11[5];
    *(_OWORD *)(v7 + 1160) = v11[6];
    v13 = v11[7];
    v14 = v11 + 8;
    *(_OWORD *)(v7 + 1176) = v13;
    *(_OWORD *)(v7 + 1192) = *v14;
    *(_OWORD *)(v7 + 1208) = v14[1];
    *(_OWORD *)(v7 + 1224) = v14[2];
    *((_QWORD *)v7 + 155) = *((_QWORD *)v14 + 6);
    *((_DWORD *)v7 + 312) = *((_DWORD *)v14 + 14);
  }
  else
  {
    memset(v12, 0, 0xBCuLL);
  }
  ClientInterface = FlpCreateClientInterface((__int64)v7);
  v16 = ClientInterface;
  if ( !ClientInterface )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
    return 3221225626LL;
  }
  *((_QWORD *)ClientInterface + 6) = *((_QWORD *)v7 + 116);
  ClientInterface[14] = *((_DWORD *)v7 + 234);
  ClientInterface[16] = *((_DWORD *)v7 + 244);
  *(_OWORD *)(ClientInterface + 22) = FlIfDefaultTag;
  *((_QWORD *)v7 + 24) = ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 588);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 584);
  OpenParameters.SelectedMediumIndex = (PUINT)(v7 + 216);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 612);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 608);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  v17 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 456), v7, &OpenParameters, a2, (PNDIS_HANDLE)v7 + 128);
  if ( v17 == 259 )
  {
    KeWaitForSingleObject(v7 + 120, UserRequest, 0, 0, 0LL);
    v17 = *((_DWORD *)v7 + 36);
  }
  if ( v17 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        37,
        (unsigned int)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL),
        v17);
    }
  }
  else
  {
    v18 = *(void (__fastcall **)(char *, __int64))(a1 + 728);
    if ( v18 )
      v18(v7, a3);
    v17 = FlpOpenAdapterComplete(v7);
  }
  if ( v17 < 0 )
  {
    if ( _InterlockedExchangeAdd(v16 + 6, 0xFFFFFFFF) == 1 )
    {
      v20 = (volatile signed __int32 *)*((_QWORD *)v16 + 5);
      if ( _InterlockedExchangeAdd(v20 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v20);
      v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v16 + 4);
      if ( v21 )
        ExFreeCacheAwareRundownProtection(v21);
      ExFreePoolWithTag(v16, 0);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
  }
  else
  {
    *((_QWORD *)v7 + 1) = &gNetBTGlobalTriageBlock;
    *(_QWORD *)v7 = &gWfpGlobalTriageBlock;
  }
  return (unsigned int)v17;
}
