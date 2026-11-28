/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C0220090
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0227CDC (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0227E1C (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0228104 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0228204 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     IPSecAreBlobsEqual @ 0x1C017D5DC (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C017FB94 (WPP_SF_SDS.c)
 *     WfpBytesToString @ 0x1C01A182C (WfpBytesToString.c)
 *     IPsecCompareTokens @ 0x1C021092C (IPsecCompareTokens.c)
 *     IPSecIsEncryptionSa @ 0x1C021BCD0 (IPSecIsEncryptionSa.c)
 *     IPsecCompareExplicitCred @ 0x1C02206E0 (IPsecCompareExplicitCred.c)
 *     IPsecCompareSpecificTuples @ 0x1C0220798 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0223800 (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v5; // rbp
  _QWORD *v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // r10d
  __int64 v11; // r9
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r8
  wchar_t v19[40]; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v20[40]; // [rsp+80h] [rbp-88h] BYREF

  v2 = *(_DWORD *)(a1 + 464);
  v5 = a1;
  if ( (v2 & 2) == 0 )
    v5 = *(_QWORD *)(a1 + 8);
  v6 = (_QWORD *)(a1 + 224);
  v7 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, v2, *(_DWORD *)(a1 + 468));
  if ( !v7 )
    goto LABEL_49;
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 && v8 != *(_QWORD *)(a1 + 320) )
    goto LABEL_48;
  v9 = *(_QWORD *)(a2 + 160) - *(_QWORD *)(a1 + 336);
  if ( !v9 )
    v9 = *(_QWORD *)(a2 + 168) - *(_QWORD *)(a1 + 344);
  if ( v9 || !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *v6, *(unsigned int *)(a1 + 464)) )
    goto LABEL_48;
  v10 = *(_DWORD *)(a2 + 76);
  v11 = *(unsigned int *)(a1 + 464);
  if ( (v10 & 0x8000) != 0 )
  {
    if ( (v11 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_18;
      }
      v13 = 20;
LABEL_17:
      WPP_SF_(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_0bc7bb101b01338d8f2b30058e057f8d_Traceguids);
      v12 = WPP_GLOBAL_Control;
LABEL_18:
      v7 = 0;
LABEL_50:
      if ( v12 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)v12 + 41) >= 2u
        && (*((_DWORD *)v12 + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)v12 + 3),
          0x18u,
          (__int64)&WPP_0bc7bb101b01338d8f2b30058e057f8d_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      return v7;
    }
  }
  else if ( (v11 & 0x8000) != 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v13 = 21;
    goto LABEL_17;
  }
  if ( !(unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v10, v11) )
    goto LABEL_48;
  if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 988, a2 + 52, *(unsigned int *)(a2 + 184)) )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v13 = 22;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a2 + 180) == *(_DWORD *)(v5 + 216)
    || (v14 = *(_DWORD *)(a2 + 188), v15 = *(_DWORD *)(a1 + 464), (v14 & 1) != 0 && (v15 & 1) == 0)
    || (v14 & 2) != 0 && (v15 & 1) != 0 )
  {
LABEL_48:
    v7 = 0;
LABEL_49:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_50;
  }
  if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
  {
    v12 = WPP_GLOBAL_Control;
  }
  else
  {
    memset(v19, 0, 0x42uLL);
    memset(v20, 0, 0x42uLL);
    if ( a2 != -240 )
    {
      v16 = *(_QWORD *)(a2 + 248);
      if ( v16 )
        WfpBytesToString(*(unsigned int *)(a2 + 240), v16, (__int64)v19);
    }
    if ( a1 != -352 )
    {
      v16 = *(_QWORD *)(a1 + 360);
      if ( v16 )
        WfpBytesToString(*(unsigned int *)(a1 + 352), v16, (__int64)v20);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v16, v17, v20, *(_DWORD *)(a1 + 216), v19);
      v12 = WPP_GLOBAL_Control;
    }
    v7 = 0;
  }
  if ( !v7 )
    goto LABEL_50;
  return v7;
}
