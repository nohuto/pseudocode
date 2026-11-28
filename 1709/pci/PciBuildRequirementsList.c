/*
 * XREFs of PciBuildRequirementsList @ 0x1C00350F0
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C0035C20 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C0052C80 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00012DC (NullResourceRequirement.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0001AFC (PciSubtractiveDecodeBridge.c)
 *     PciResizableBarGetInfoPtr @ 0x1C00028BC (PciResizableBarGetInfoPtr.c)
 *     RtlStringCbPrintfW @ 0x1C0003000 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciPopulateMsiRequirements @ 0x1C0032474 (PciPopulateMsiRequirements.c)
 *     PciGetMessageCount @ 0x1C0034BF0 (PciGetMessageCount.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0036050 (PciIsDeviceFeatureEnabled.c)
 *     PciIsSriovDriverAvailable @ 0x1C0053D68 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  void *v2; // r14
  int v3; // ebx
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  HANDLE v7; // rbx
  ULONG v8; // r15d
  _DWORD *PoolWithTag; // rsi
  NTSTATUS v10; // eax
  PVOID v11; // rax
  bool v12; // zf
  _BYTE *v13; // r13
  unsigned int v14; // r15d
  NTSTATUS MessageCount; // eax
  bool v16; // r10
  _BYTE *v17; // r8
  unsigned int v18; // r9d
  _WORD *v19; // rcx
  char v20; // dl
  int v21; // edi
  _WORD *InfoPtr; // rax
  int v23; // edx
  unsigned int *v24; // rbx
  __int64 v25; // rsi
  unsigned int v26; // ecx
  unsigned int v27; // r14d
  unsigned int v28; // r15d
  int v29; // ebx
  unsigned int v30; // r8d
  unsigned int v31; // edi
  PVOID v32; // rax
  unsigned int *v33; // rax
  PVOID v34; // rsi
  unsigned __int8 v35; // r9
  ULONG v36; // ecx
  unsigned int *v37; // rbx
  _DWORD *v38; // rax
  _BYTE *v39; // rdx
  unsigned int v40; // r11d
  __int64 v41; // rdi
  ULONG v42; // ebx
  _BYTE *v43; // r14
  __int64 v44; // r15
  unsigned __int64 v45; // rdx
  int v46; // r13d
  __int64 v47; // r8
  char v48; // cl
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rbx
  ULONGLONG v52; // rax
  unsigned int v53; // ebx
  int v54; // ecx
  unsigned __int64 i; // r14
  char v56; // cl
  ULONGLONG v57; // r8
  ULONGLONG v58; // r9
  __int64 v59; // rcx
  unsigned int v60; // ecx
  __int128 v61; // xmm1
  __int64 v62; // rax
  __int64 v63; // rdx
  __int16 v64; // ax
  __int64 v65; // rax
  _BYTE *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned int v69; // r10d
  char v70; // bl
  int v71; // ecx
  int v72; // ecx
  unsigned int v73; // edx
  __int16 v74; // ax
  __int16 v75; // ax
  unsigned int v76; // r8d
  PVOID v77; // rax
  unsigned __int8 v79; // [rsp+30h] [rbp-D0h]
  char v80; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v81; // [rsp+32h] [rbp-CEh]
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  bool v83; // [rsp+38h] [rbp-C8h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v85; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v86; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v88; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  __int64 v90; // [rsp+68h] [rbp-98h]
  __int64 v91; // [rsp+70h] [rbp-90h]
  _DWORD *v92; // [rsp+78h] [rbp-88h]
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG MaximumAddress; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v96; // [rsp+A8h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  char v98[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v99[264]; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t pszDest[8]; // [rsp+200h] [rbp+100h] BYREF
  __int128 v101; // [rsp+210h] [rbp+110h]

  v2 = 0LL;
  v96 = a2;
  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 + 28);
  v5 = *(_QWORD *)(a1 + 80);
  DeviceRegKey = 0LL;
  v6 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v6 >= 0 )
  {
    v6 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v3 & 0x1F, (unsigned __int8)v3 >> 5);
    if ( v6 >= 0 )
    {
      v7 = DeviceRegKey;
      KeyHandle = 0LL;
      v8 = 0;
      ResultLength = 0;
      v86 = 0;
      PoolWithTag = 0LL;
      RtlInitUnicodeString(&DestinationString, L"BiosConfig");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v7;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v6 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
        v10 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v6 = v10;
        if ( v10 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
          if ( PoolWithTag )
          {
            v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v86);
            if ( v6 >= 0 )
            {
              if ( PoolWithTag[1] == 3 )
              {
                ResultLength -= 12;
                v11 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                v2 = v11;
                if ( v11 )
                {
                  memmove(v11, PoolWithTag + 3, ResultLength);
                  v8 = ResultLength;
                }
                else
                {
                  v6 = -1073741670;
                }
              }
              else
              {
                v6 = -1073741811;
              }
            }
          }
          else
          {
            v6 = -1073741670;
          }
        }
        else if ( v10 >= 0 )
        {
          v6 = -1073741823;
        }
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      if ( v6 >= 0 )
      {
        memmove(v98, v2, v8);
        ExFreePoolWithTag(v2, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v12 = *(_DWORD *)(a1 + 976) == 0;
  v13 = v99;
  v14 = 0;
  LODWORD(KeyHandle) = 0;
  LODWORD(DeviceRegKey) = 0;
  if ( !v12 )
  {
    MessageCount = PciGetMessageCount(a1, (unsigned int *)&DeviceRegKey);
    v14 = (unsigned int)DeviceRegKey;
    if ( MessageCount < 0 )
      v14 = 0;
    LODWORD(KeyHandle) = v14;
  }
  v80 = 1;
  if ( !*(_BYTE *)(a1 + 44) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(a1) )
  {
    v80 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 136) + 238LL) = 1;
  }
  v16 = (*(_QWORD *)(a1 + 1440) & 0x2000000000LL) != 0
     || (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  v83 = v16;
  v17 = v99;
  v18 = 0;
  v19 = (_WORD *)(a1 + 428);
  while ( 1 )
  {
    v20 = *((_BYTE *)v19 - 3);
    if ( v20 && (*v19 & 0x1000) == 0 && (!v16 || v20 != 1) && v20 != *v17 && *v17 )
      break;
    ++v18;
    v17 += 20;
    v19 += 16;
    if ( v18 >= 0xD )
    {
      if ( (*(_QWORD *)(a1 + 1440) & 0x8000000000LL) == 0 )
        goto LABEL_45;
      break;
    }
  }
  WPP_RECORDER_SF_q(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
    3u,
    2u,
    0xAu,
    (__int64)&WPP_5769ac368131331980357b3077daab16_Traceguids,
    a1);
  v13 = (_BYTE *)(a1 + 160);
LABEL_45:
  v21 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v24 = (unsigned int *)(InfoPtr + 2);
    v25 = 6LL;
    do
    {
      v21 += RtlNumberOfSetBitsUlongPtr(*v24++);
      --v25;
    }
    while ( v25 );
  }
  LOBYTE(v23) = 1;
  v26 = v21 + v14 + 5;
  LODWORD(DeviceRegKey) = v23;
  if ( *(_DWORD *)(a1 + 976) == 3 )
  {
    v23 = 1;
    if ( v14 > 1 )
      v23 = 2;
    LODWORD(DeviceRegKey) = v23;
  }
  if ( !v80 )
  {
    LOBYTE(v23) = 2 * v23;
    LODWORD(DeviceRegKey) = v23;
  }
  v79 = v23;
  if ( !v80 && (*(_QWORD *)(a1 + 1456) & 0x200000000000LL) != 0 )
    v79 = (unsigned __int8)v23 >> 1;
  v27 = *(_DWORD *)(a1 + 28);
  v28 = *(_DWORD *)(a1 + 24);
  v29 = (unsigned __int8)v23;
  v30 = v26 * (unsigned __int8)v23;
  if ( !v30 )
    return (unsigned int)-1073741670;
  if ( !(_BYTE)v23 )
    return (unsigned int)-1073741670;
  if ( v30 < (unsigned __int8)v23 )
    return (unsigned int)-1073741670;
  v31 = 32 * (v30 - (unsigned __int8)v23) + 8 * ((unsigned __int8)v23 - 1 + 4 * ((unsigned __int8)v23 - 1) + 9);
  v32 = ExAllocatePoolWithTag((POOL_TYPE)257, v31, 0x42696350u);
  if ( (P = v32) == 0LL )
    return (unsigned int)-1073741670;
  memset(v32, 0, v31);
  v33 = (unsigned int *)P;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v86 = 0;
  v81 = 0;
  *((_DWORD *)P + 7) = v29;
  v37 = v33;
  v33[1] = 5;
  v33[2] = v28;
  v33[3] = v27;
  *v33 = v31;
  v38 = v33 + 8;
  v92 = v38;
  if ( !v79 )
    goto LABEL_142;
  v39 = v13 + 1;
  *(_QWORD *)&ValueName.Length = v13 + 1;
  v40 = 1;
  do
  {
    *v38 = 65537;
    v41 = (__int64)(v38 + 2);
    v88 = v39;
    v42 = 0;
    v90 = a1 + 424;
    v43 = v39;
    ResultLength = 0;
    v44 = a1 + 424;
    v91 = 0LL;
    v45 = a1 + 424;
    v46 = 0;
    v47 = 0LL;
    do
    {
      v48 = *(_BYTE *)(v44 + 1);
      if ( v48 && (*(_WORD *)(v44 + 4) & 0x1000) == 0 )
      {
        if ( v83 && v48 == 1 )
        {
          NullResourceRequirement((_WORD *)v41);
          v41 += 32LL;
          ++v46;
        }
        else if ( *(_BYTE *)(a1 + 44)
               || !v80 && v35 < (unsigned __int8)((unsigned __int8)DeviceRegKey >> 1)
               || v45 < a1 + 648 )
        {
          if ( v42 < 6 && *(_BYTE *)(v44 + 1) == 3 )
          {
            v49 = PciResizableBarGetInfoPtr(a1);
            if ( v49 )
            {
              v51 = v49 + v50;
              if ( *(_DWORD *)(v49 + v50 + 4) )
              {
                v52 = RtlIoDecodeMemIoResource(
                        (PIO_RESOURCE_DESCRIPTOR)v44,
                        0LL,
                        (PULONGLONG)&DestinationString.Length,
                        &MaximumAddress);
                v53 = *(_DWORD *)(v51 + 4);
                v40 = 1;
                v12 = !_BitScanReverse((unsigned int *)&v54, v53);
                for ( i = v52; !v12; v12 = !_BitScanReverse((unsigned int *)&v54, v53) )
                {
                  v53 &= ~(1 << v54);
                  v56 = v54 + 20;
                  v57 = 1LL << v56;
                  if ( 1LL << v56 <= i )
                    break;
                  v58 = 1LL << v56;
                  v59 = v41 + 32LL * (unsigned int)v34;
                  *(_OWORD *)v59 = *(_OWORD *)v44;
                  *(_OWORD *)(v59 + 16) = *(_OWORD *)(v44 + 16);
                  if ( RtlIoEncodeMemIoResource(
                         (PIO_RESOURCE_DESCRIPTOR)v59,
                         3u,
                         v57,
                         v58,
                         *(ULONGLONG *)&DestinationString.Length,
                         MaximumAddress) >= 0 )
                    LODWORD(v34) = (_DWORD)v34 + 1;
                  v40 = 1;
                  if ( v53 )
                  {
                    _BitScanForward(&v60, v53);
                    v53 = 1 << v60;
                  }
                }
                v43 = v88;
              }
              v42 = ResultLength;
            }
          }
          if ( *(v43 - 1) )
          {
            HIBYTE(pszDest[0]) = *(v43 - 1);
            pszDest[2] = *(_WORD *)(v43 + 1);
            LOBYTE(pszDest[1]) = *v43;
            *(_DWORD *)&pszDest[4] = *(_DWORD *)(v43 + 11);
            *(_QWORD *)&v101 = *(_QWORD *)(v43 + 3);
            LOBYTE(pszDest[0]) = 1;
            *(_DWORD *)&pszDest[6] = v40;
            *((_QWORD *)&v101 + 1) = *(_QWORD *)(v43 + 3)
                                   + RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v43 - 1), 0LL)
                                   - 1;
            v61 = v101;
            v62 = 32LL * (unsigned int)v34;
            LODWORD(v34) = (_DWORD)v34 + 1;
            *(_OWORD *)(v62 + v41) = *(_OWORD *)pszDest;
            *(_OWORD *)(v62 + v41 + 16) = v61;
          }
          if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
          {
            v63 = *(_QWORD *)(a1 + 1440);
            if ( (v63 & 0x10) == 0
              && (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 652LL) & 1) == 0
              && (*(_BYTE *)(a1 + 1456) & 4) == 0 )
            {
              if ( (v63 & 4) == 0
                || ((v64 = *(_WORD *)(a1 + 1016), (v64 & 1) == 0) || *(_BYTE *)(v44 + 1) != 1)
                && ((v64 & 2) == 0 || ((*(_BYTE *)(v44 + 1) - 3) & 0xFB) != 0) )
              {
                v65 = 32LL * (unsigned int)v34;
                LODWORD(v34) = (_DWORD)v34 + 1;
                *(_OWORD *)(v65 + v41) = *(_OWORD *)v44;
                *(_OWORD *)(v65 + v41 + 16) = *(_OWORD *)(v44 + 16);
              }
            }
          }
          if ( (_DWORD)v34 )
          {
            *(_BYTE *)v41 |= 1u;
            if ( (unsigned int)v34 > 1 )
            {
              v66 = (_BYTE *)(v41 + 32);
              v67 = (unsigned int)((_DWORD)v34 - 1);
              do
              {
                *v66 |= 8u;
                v66 += 32;
                --v67;
              }
              while ( v67 );
            }
            v40 = 1;
          }
          else
          {
            NullResourceRequirement((_WORD *)v41);
            v40 = 1;
            LODWORD(v34) = 1;
          }
          v45 = v90;
          v47 = v91;
          v46 += (_DWORD)v34 + 1;
          v35 = v81;
          v68 = 32LL * (unsigned int)v34;
          *(_WORD *)(v68 + v41 + 1) = 385;
          *(_DWORD *)(v68 + v41 + 8) = 1;
          *(_DWORD *)(v68 + v41 + 12) = v42;
          v41 += 32LL * (unsigned int)((_DWORD)v34 + 1);
          v34 = 0LL;
        }
      }
      ++v42;
      v45 += 32LL;
      v47 += 4LL;
      ResultLength = v42;
      v43 += 20;
      v90 = v45;
      v44 += 32LL;
      v91 = v47;
      v88 = v43;
    }
    while ( v42 < 0xD );
    v69 = (unsigned int)KeyHandle;
    v70 = 0;
    if ( !(_DWORD)KeyHandle )
      goto LABEL_127;
    v71 = *(_DWORD *)(a1 + 976);
    v70 = 1;
    if ( v71 == 3 && (v35 & 1) == 0 && (unsigned int)KeyHandle > 1 )
    {
      PciPopulateMsiRequirements(a1, (unsigned int)KeyHandle, v41, (int *)&v85);
      v41 += 32LL * v85;
      v46 += v85;
      goto LABEL_131;
    }
    v72 = v71 - 2;
    if ( !v72 )
    {
      if ( (unsigned int)KeyHandle > 1 )
      {
        PciPopulateMsiRequirements(a1, (unsigned int)KeyHandle, v41, (int *)&v85);
        v69 = (unsigned int)KeyHandle;
        v41 += 32LL;
        ++v46;
      }
      v73 = 0;
      if ( *(_DWORD *)(a1 + 976) == 2 )
      {
        *(_OWORD *)v41 = *(_OWORD *)(a1 + 984);
        *(_OWORD *)(v41 + 16) = *(_OWORD *)(a1 + 1000);
        *(_DWORD *)(v41 + 8) = -2;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 976) != 3 )
          goto LABEL_124;
        *(_OWORD *)v41 = *(_OWORD *)(a1 + 984);
        *(_OWORD *)(v41 + 16) = *(_OWORD *)(a1 + 1000);
      }
      v73 = 1;
LABEL_124:
      v85 = v73;
      if ( v69 > 1 )
        *(_BYTE *)v41 = 8;
      goto LABEL_126;
    }
    if ( v72 != 1 )
    {
      v70 = 0;
      goto LABEL_127;
    }
    PciPopulateMsiRequirements(a1, v40, v41, (int *)&v85);
    if ( *(_BYTE *)(a1 + 945) != 2 )
      *(_BYTE *)v41 &= ~1u;
LABEL_126:
    v41 += 32LL;
    ++v46;
LABEL_127:
    if ( *(_BYTE *)(a1 + 945) == 2 )
    {
      *(_OWORD *)v41 = *(_OWORD *)(a1 + 944);
      *(_OWORD *)(v41 + 16) = *(_OWORD *)(a1 + 960);
      if ( v70 )
        *(_BYTE *)v41 = 8;
      v41 += 32LL;
      ++v46;
    }
LABEL_131:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) > 1u || PciSubtractiveDecodeBridge(a1) )
    {
      v40 = 1;
    }
    else
    {
      v74 = *(_WORD *)(a1 + 1022);
      v40 = 1;
      if ( (v74 & 8) != 0 )
      {
        *(_BYTE *)(v41 + 1) = -127;
        *(_DWORD *)(v41 + 8) = 3;
        *(_DWORD *)(v41 + 12) = 3;
        *(_BYTE *)(v41 + 33) = 3;
        *(_WORD *)(v41 + 36) = 0;
        *(_QWORD *)(v41 + 48) = 655360LL;
        *(_QWORD *)(v41 + 56) = 786431LL;
        *(_DWORD *)(v41 + 40) = 0x20000;
        *(_DWORD *)(v41 + 44) = 1;
        *(_BYTE *)(v41 + 65) = 1;
        *(_WORD *)(v41 + 68) = 32;
        v75 = v74 & 0x10;
        if ( !v75 )
          *(_WORD *)(v41 + 68) = 36;
        *(_QWORD *)(v41 + 80) = 944LL;
        *(_QWORD *)(v41 + 88) = 955LL;
        *(_DWORD *)(v41 + 72) = 12;
        *(_DWORD *)(v41 + 76) = 1;
        *(_BYTE *)(v41 + 97) = 1;
        *(_WORD *)(v41 + 100) = 32;
        if ( !v75 )
          *(_WORD *)(v41 + 100) = 36;
        *(_QWORD *)(v41 + 112) = 960LL;
        *(_QWORD *)(v41 + 120) = 991LL;
        *(_DWORD *)(v41 + 104) = 32;
        *(_DWORD *)(v41 + 108) = 1;
        v41 += 128LL;
        v46 += 4;
      }
    }
    v36 = v46 + v86;
    v39 = *(_BYTE **)&ValueName.Length;
    v35 = v81 + 1;
    v92[1] = v46;
    v38 = (_DWORD *)v41;
    v92 = (_DWORD *)v41;
    v86 = v36;
    v81 = v35;
  }
  while ( v35 < v79 );
  v37 = (unsigned int *)P;
LABEL_142:
  v37[7] = v79;
  v76 = 32 * v36 + 40 * v79;
  *v37 = v76;
  if ( v36 )
  {
    v77 = ExAllocatePoolWithTag(PagedPool, v76, 0x42696350u);
    v34 = v77;
    if ( !v77 )
    {
      v6 = -1073741670;
      ExFreePoolWithTag(v37, 0x42696350u);
      return (unsigned int)v6;
    }
    memmove(v77, v37, *v37);
  }
  ExFreePoolWithTag(v37, 0x42696350u);
  *v96 = v34;
  return 0LL;
}
