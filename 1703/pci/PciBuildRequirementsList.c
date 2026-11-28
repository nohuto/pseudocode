/*
 * XREFs of PciBuildRequirementsList @ 0x1C0031350
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C0031D00 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C0050BB0 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00015C8 (NullResourceRequirement.c)
 *     PciSubtractiveDecodeBridge @ 0x1C000217C (PciSubtractiveDecodeBridge.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0004120 (PciResizableBarGetInfoPtr.c)
 *     RtlStringCbPrintfW @ 0x1C00060D0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0035610 (PciIsDeviceFeatureEnabled.c)
 *     PciGetMessageCount @ 0x1C0037C00 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C0042FE0 (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C0051B80 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  PVOID v2; // r12
  int v3; // ebx
  __int64 v4; // r13
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  HANDLE v7; // rbx
  ULONG v8; // r15d
  _DWORD *PoolWithTag; // rsi
  void *v10; // r14
  NTSTATUS v11; // eax
  PVOID v12; // rax
  unsigned int v13; // r14d
  bool v14; // r11
  _BYTE *v15; // r9
  __int64 v16; // rax
  unsigned int v17; // edx
  char v18; // r8
  int v19; // ebx
  _WORD *InfoPtr; // rax
  int v21; // edx
  char v22; // r10
  unsigned int v23; // ecx
  unsigned int v24; // r15d
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // edi
  unsigned int *v28; // rax
  unsigned int *v29; // rsi
  _DWORD *v30; // rdx
  unsigned __int8 v31; // r8
  unsigned __int8 v32; // al
  ULONG v33; // ecx
  __int64 v34; // r11
  char *v35; // rsi
  char *v36; // r10
  unsigned __int64 v37; // r14
  ULONG v38; // r9d
  unsigned int v39; // edi
  __int64 v40; // r15
  __int64 v41; // rbx
  unsigned int v42; // r11d
  char v43; // bl
  int v44; // ecx
  int v45; // ecx
  int v46; // edx
  unsigned int v47; // r8d
  PVOID v48; // rax
  __int64 v50; // r11
  unsigned int v51; // edx
  __int64 v52; // rax
  ULONGLONG v53; // rax
  __int128 v54; // xmm1
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // rax
  _BYTE *v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  char v61; // dl
  __int16 v62; // dx
  __int64 v63; // r10
  int v64; // r9d
  unsigned int *v65; // rdi
  __int64 v66; // rsi
  int v67; // eax
  bool v68; // zf
  int v69; // ecx
  char *v70; // r13
  unsigned __int64 v71; // r14
  int v72; // eax
  char v73; // cl
  ULONGLONG v74; // r8
  ULONGLONG v75; // r9
  char *v76; // rcx
  unsigned int v77; // ecx
  __int16 v78; // ax
  char *v79; // r10
  char v80; // [rsp+30h] [rbp-D0h]
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  bool v82; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v83; // [rsp+39h] [rbp-C7h]
  unsigned __int8 v84; // [rsp+3Ah] [rbp-C6h]
  int v85; // [rsp+3Ch] [rbp-C4h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v87; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v89; // [rsp+58h] [rbp-A8h]
  unsigned int v90; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v91; // [rsp+60h] [rbp-A0h]
  unsigned int *v92; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v94; // [rsp+80h] [rbp-80h]
  ULONGLONG v95; // [rsp+88h] [rbp-78h]
  ULONGLONG MaximumAddress; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG MinimumAddress; // [rsp+98h] [rbp-68h] BYREF
  __int64 v98; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v100; // [rsp+B8h] [rbp-48h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  char v102[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v103[264]; // [rsp+108h] [rbp+8h] BYREF
  wchar_t pszDest[8]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v105; // [rsp+220h] [rbp+120h]

  v2 = 0LL;
  v98 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 + 28);
  v4 = a1;
  v5 = *(_QWORD *)(a1 + 80);
  v100 = a2;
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
      v87 = 0;
      PoolWithTag = 0LL;
      v10 = 0LL;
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
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v6 = v11;
        if ( v11 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
          if ( PoolWithTag )
          {
            v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v87);
            if ( v6 >= 0 )
            {
              if ( PoolWithTag[1] == 3 )
              {
                ResultLength -= 12;
                v12 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                v10 = v12;
                if ( v12 )
                {
                  memmove(v12, PoolWithTag + 3, ResultLength);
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
        else if ( v11 >= 0 )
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
        memmove(v102, v10, v8);
        ExFreePoolWithTag(v10, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v13 = 0;
  KeyHandle = v103;
  v89 = 0;
  LODWORD(DeviceRegKey) = 0;
  if ( *(_DWORD *)(v4 + 976) )
  {
    if ( (int)PciGetMessageCount(v4, &DeviceRegKey) < 0 )
    {
      v89 = 0;
    }
    else
    {
      v13 = (unsigned int)DeviceRegKey;
      v89 = (unsigned int)DeviceRegKey;
    }
  }
  v80 = 1;
  if ( !*(_BYTE *)(v4 + 44) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(v4) )
  {
    v80 = 0;
    *(_BYTE *)(*(_QWORD *)(v4 + 136) + 238LL) = 1;
  }
  v14 = (*(_QWORD *)(v4 + 1432) & 0x2000000000LL) != 0
     || (unsigned int)PciIsDeviceFeatureEnabled(v4, L"IoNotRequired") == 2;
  v82 = v14;
  v15 = v103;
  v16 = v4 + 425;
  v17 = 0;
  while ( 1 )
  {
    v18 = *(_BYTE *)v16;
    if ( *(_BYTE *)v16 && (*(_WORD *)(v16 + 3) & 0x1000) == 0 && (!v14 || v18 != 1) && v18 != *v15 && *v15 )
      break;
    ++v17;
    v15 += 20;
    v16 += 32LL;
    if ( v17 >= 0xD )
      goto LABEL_29;
  }
  KeyHandle = (HANDLE)(v4 + 160);
LABEL_29:
  v19 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(v4);
  if ( InfoPtr && *InfoPtr )
  {
    v65 = (unsigned int *)(InfoPtr + 2);
    v66 = 6LL;
    do
    {
      v19 += RtlNumberOfSetBitsUlongPtr(*v65++);
      --v66;
    }
    while ( v66 );
    v22 = v80;
  }
  LOBYTE(v21) = 1;
  v23 = v19 + v13 + 5;
  LODWORD(DeviceRegKey) = v21;
  if ( *(_DWORD *)(v4 + 976) == 3 )
  {
    v21 = 1;
    if ( v13 > 1 )
      v21 = 2;
    LODWORD(DeviceRegKey) = v21;
  }
  if ( !v22 )
  {
    LOBYTE(v21) = 2 * v21;
    LODWORD(DeviceRegKey) = v21;
  }
  v84 = v21;
  if ( !v22 && (*(_QWORD *)(v4 + 1448) & 0x200000000000LL) != 0 )
    v84 = (unsigned __int8)v21 >> 1;
  v24 = *(_DWORD *)(v4 + 28);
  v25 = (unsigned __int8)v21;
  v87 = *(_DWORD *)(v4 + 24);
  v26 = v23 * (unsigned __int8)v21;
  if ( !v26 )
    return (unsigned int)-1073741670;
  if ( !(_BYTE)v21 )
    return (unsigned int)-1073741670;
  if ( v26 < (unsigned __int8)v21 )
    return (unsigned int)-1073741670;
  v27 = 32 * (v26 - (unsigned __int8)v21) + 8 * ((unsigned __int8)v21 - 1 + 4 * ((unsigned __int8)v21 - 1) + 9);
  v28 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, v27, 0x42696350u);
  *(_QWORD *)&ValueName.Length = v28;
  if ( (v29 = v28) == 0LL )
    return (unsigned int)-1073741670;
  memset(v28, 0, v27);
  v30 = v29 + 8;
  v31 = 0;
  v29[2] = v87;
  v32 = v84;
  v33 = 0;
  v29[1] = 5;
  v29[7] = v25;
  v29[3] = v24;
  *v29 = v27;
  v87 = 0;
  v92 = v29 + 8;
  v83 = 0;
  if ( !v32 )
    goto LABEL_61;
  v34 = v4 + 425;
  v35 = (char *)KeyHandle + 1;
  *(_QWORD *)&DestinationString.Length = (char *)KeyHandle + 1;
  do
  {
    *v30 = 65537;
    v36 = (char *)(v30 + 2);
    v91 = v4 + 424;
    KeyHandle = v30 + 2;
    v37 = v4 + 424;
    v38 = 0;
    ResultLength = 0;
    v39 = 0;
    v40 = 0LL;
    v41 = v34;
    do
    {
      if ( *(_BYTE *)v41 )
      {
        v50 = v41 - 1;
        if ( (*(_WORD *)(v41 + 3) & 0x1000) == 0 )
        {
          if ( v82 && *(_BYTE *)v41 == 1 )
          {
            NullResourceRequirement(v36);
            v36 = (char *)(v63 + 32);
            v38 = v64 + 1;
            KeyHandle = v36;
            ResultLength = v38;
          }
          else if ( *(_BYTE *)(v4 + 44)
                 || !v80 && v31 < (unsigned __int8)((unsigned __int8)DeviceRegKey >> 1)
                 || v37 < v4 + 648 )
          {
            v51 = 0;
            v85 = 0;
            if ( v39 < 6 && *(_BYTE *)v41 == 3 )
            {
              v52 = PciResizableBarGetInfoPtr(v4);
              if ( v52 && (v94 = (unsigned int *)(v40 + v52 + 4), *v94) )
              {
                v95 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v50, 0LL, &MinimumAddress, &MaximumAddress);
                v67 = *v94;
                v68 = !_BitScanReverse((unsigned int *)&v69, *v94);
                if ( v68 )
                {
                  v51 = 0;
                }
                else
                {
                  v70 = (char *)KeyHandle;
                  v71 = v95;
                  do
                  {
                    v72 = v67 & ~(1 << v69);
                    v73 = v69 + 20;
                    v85 = v72;
                    v74 = 1LL << v73;
                    if ( 1LL << v73 <= v71 )
                      break;
                    v75 = 1LL << v73;
                    v76 = &v70[32 * (unsigned int)v2];
                    *(_OWORD *)v76 = *(_OWORD *)(v41 - 1);
                    *((_OWORD *)v76 + 1) = *(_OWORD *)(v41 + 15);
                    if ( RtlIoEncodeMemIoResource(
                           (PIO_RESOURCE_DESCRIPTOR)v76,
                           3u,
                           v74,
                           v75,
                           MinimumAddress,
                           MaximumAddress) >= 0 )
                      LODWORD(v2) = (_DWORD)v2 + 1;
                    v67 = v85;
                    if ( v85 )
                    {
                      _BitScanForward(&v77, v85);
                      v67 = 1 << v77;
                    }
                    v68 = !_BitScanReverse((unsigned int *)&v69, v67);
                  }
                  while ( !v68 );
                  v37 = v91;
                  v4 = v98;
                  v85 = (int)v2;
                  v2 = 0LL;
                  v51 = v85;
                }
                v38 = ResultLength;
                v50 = v41 - 1;
                v36 = (char *)KeyHandle;
              }
              else
              {
                v51 = 0;
              }
            }
            if ( *(v35 - 1) )
            {
              HIBYTE(pszDest[0]) = *(v35 - 1);
              pszDest[2] = *(_WORD *)(v35 + 1);
              LOBYTE(pszDest[1]) = *v35;
              *(_DWORD *)&pszDest[4] = *(_DWORD *)(v35 + 11);
              *(_QWORD *)&v105 = *(_QWORD *)(v35 + 3);
              LOBYTE(pszDest[0]) = 1;
              *(_DWORD *)&pszDest[6] = 1;
              v53 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v35 - 1), 0LL);
              v50 = v41 - 1;
              v36 = (char *)KeyHandle;
              v38 = ResultLength;
              *((_QWORD *)&v105 + 1) = *(_QWORD *)(v35 + 3) + v53 - 1;
              v54 = v105;
              v55 = 32LL * (unsigned int)v85;
              v51 = v85 + 1;
              *(_OWORD *)((char *)KeyHandle + v55) = *(_OWORD *)pszDest;
              *(_OWORD *)&v36[v55 + 16] = v54;
            }
            if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
            {
              v56 = *(_QWORD *)(v4 + 1432);
              if ( (v56 & 0x10) == 0
                && (*(_DWORD *)(*(_QWORD *)(v4 + 80) + 620LL) & 1) == 0
                && (*(_BYTE *)(v4 + 1448) & 4) == 0 )
              {
                if ( (v56 & 4) == 0
                  || ((v78 = *(_WORD *)(v4 + 1016), (v78 & 1) == 0) || *(_BYTE *)v41 != 1)
                  && ((v78 & 2) == 0 || ((*(_BYTE *)v41 - 3) & 0xFB) != 0) )
                {
                  v57 = 32LL * v51++;
                  *(_OWORD *)&v36[v57] = *(_OWORD *)v50;
                  *(_OWORD *)&v36[v57 + 16] = *(_OWORD *)(v50 + 16);
                }
              }
            }
            if ( v51 )
            {
              *v36 |= 1u;
              if ( v51 > 1 )
              {
                v58 = v36 + 32;
                v59 = v51 - 1;
                do
                {
                  *v58 |= 8u;
                  v58 += 32;
                  --v59;
                }
                while ( v59 );
              }
            }
            else
            {
              NullResourceRequirement(v36);
              v51 = 1;
            }
            v31 = v83;
            v60 = 32LL * v51;
            *(_WORD *)&v36[v60 + 1] = 385;
            *(_DWORD *)&v36[v60 + 8] = 1;
            *(_DWORD *)&v36[v60 + 12] = v39;
            v36 += 32 * v51 + 32;
            v38 += v51 + 1;
            KeyHandle = v36;
            ResultLength = v38;
          }
        }
      }
      v37 += 32LL;
      ++v39;
      v40 += 4LL;
      v91 = v37;
      v35 += 20;
      v41 += 32LL;
    }
    while ( v39 < 0xD );
    v42 = v89;
    v43 = 0;
    if ( !v89 )
      goto LABEL_54;
    v44 = *(_DWORD *)(v4 + 976);
    v43 = 1;
    if ( v44 == 3 && (v31 & 1) == 0 && v89 > 1 )
    {
      PciPopulateMsiRequirements(v4, v89, v36, &v90);
      v36 = (char *)KeyHandle + 32 * v90;
      v38 = v90 + ResultLength;
      goto LABEL_58;
    }
    v45 = v44 - 2;
    if ( v45 )
    {
      if ( v45 == 1 )
      {
        PciPopulateMsiRequirements(v4, 1LL, v36, &v90);
        v79 = (char *)KeyHandle;
        if ( *(_BYTE *)(v4 + 945) != 2 )
          *(_BYTE *)KeyHandle &= ~1u;
        v36 = v79 + 32;
        v38 = ResultLength + 1;
      }
      else
      {
        v43 = 0;
      }
      goto LABEL_54;
    }
    if ( v89 > 1 )
    {
      PciPopulateMsiRequirements(v4, v89, v36, &v90);
      v36 = (char *)KeyHandle + 32;
      v42 = v89;
      v38 = ResultLength + 1;
    }
    v46 = 0;
    if ( *(_DWORD *)(v4 + 976) == 2 )
    {
      *(_OWORD *)v36 = *(_OWORD *)(v4 + 984);
      *((_OWORD *)v36 + 1) = *(_OWORD *)(v4 + 1000);
      *((_DWORD *)v36 + 2) = -2;
    }
    else
    {
      if ( *(_DWORD *)(v4 + 976) != 3 )
        goto LABEL_51;
      *(_OWORD *)v36 = *(_OWORD *)(v4 + 984);
      *((_OWORD *)v36 + 1) = *(_OWORD *)(v4 + 1000);
    }
    v46 = 1;
LABEL_51:
    v90 = v46;
    if ( v42 > 1 )
      *v36 = 8;
    v36 += 32;
    ++v38;
LABEL_54:
    if ( *(_BYTE *)(v4 + 945) == 2 )
    {
      *(_OWORD *)v36 = *(_OWORD *)(v4 + 944);
      *((_OWORD *)v36 + 1) = *(_OWORD *)(v4 + 960);
      if ( v43 )
        *v36 = 8;
      v36 += 32;
      ++v38;
    }
LABEL_58:
    if ( (unsigned __int8)(*(_BYTE *)(v4 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(v4) && (v61 & 8) != 0 )
    {
      v36[1] = -127;
      *((_DWORD *)v36 + 2) = 3;
      *((_DWORD *)v36 + 3) = 3;
      v36[33] = 3;
      *((_WORD *)v36 + 18) = 0;
      *((_QWORD *)v36 + 6) = 655360LL;
      *((_QWORD *)v36 + 7) = 786431LL;
      *((_DWORD *)v36 + 10) = 0x20000;
      *((_DWORD *)v36 + 11) = 1;
      v36[65] = 1;
      *((_WORD *)v36 + 34) = 32;
      v62 = v61 & 0x10;
      if ( !v62 )
        *((_WORD *)v36 + 34) = 36;
      *((_QWORD *)v36 + 10) = 944LL;
      *((_QWORD *)v36 + 11) = 955LL;
      *((_DWORD *)v36 + 18) = 12;
      *((_DWORD *)v36 + 19) = 1;
      v36[97] = 1;
      *((_WORD *)v36 + 50) = 32;
      if ( !v62 )
        *((_WORD *)v36 + 50) = 36;
      *((_QWORD *)v36 + 14) = 960LL;
      *((_QWORD *)v36 + 15) = 991LL;
      *((_DWORD *)v36 + 26) = 32;
      *((_DWORD *)v36 + 27) = 1;
      v36 += 128;
      v38 += 4;
    }
    v34 = v4 + 425;
    v30 = v36;
    v33 = v38 + v87;
    v35 = *(char **)&DestinationString.Length;
    v31 = v83 + 1;
    v92[1] = v38;
    v32 = v84;
    v87 = v33;
    v92 = (unsigned int *)v36;
    v83 = v31;
  }
  while ( v31 < v84 );
  v29 = *(unsigned int **)&ValueName.Length;
LABEL_61:
  v29[7] = v32;
  v47 = 32 * v33 + 40 * v32;
  *v29 = v47;
  if ( v33 )
  {
    v48 = ExAllocatePoolWithTag(PagedPool, v47, 0x42696350u);
    v2 = v48;
    if ( v48 )
    {
      memmove(v48, v29, *v29);
      goto LABEL_64;
    }
    v6 = -1073741670;
    ExFreePoolWithTag(v29, 0x42696350u);
    return (unsigned int)v6;
  }
  else
  {
LABEL_64:
    ExFreePoolWithTag(v29, 0x42696350u);
    *v100 = v2;
    return 0LL;
  }
}
