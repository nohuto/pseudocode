/*
 * XREFs of PciBuildRequirementsList @ 0x1C0032800
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C00355A0 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C004D8B0 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00015B0 (NullResourceRequirement.c)
 *     RtlStringCbPrintfW @ 0x1C00066B0 (RtlStringCbPrintfW.c)
 *     PciResizableBarGetInfoPtr @ 0x1C000672C (PciResizableBarGetInfoPtr.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0006FD8 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     PciGetMessageCount @ 0x1C0035910 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C003F154 (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C004E428 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  PVOID v3; // r12
  int v4; // ebx
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  HANDLE v7; // rbx
  ULONG v8; // r15d
  _DWORD *PoolWithTag; // rsi
  void *v10; // r14
  NTSTATUS v11; // eax
  PVOID v12; // rax
  char v13; // r14
  _DEVICE_OBJECT *v14; // rcx
  int v15; // edi
  ULONG v16; // r13d
  HANDLE v17; // rbx
  _DWORD *v18; // r14
  _DWORD *v19; // r15
  NTSTATUS v20; // ebx
  NTSTATUS v21; // eax
  _BYTE *v22; // r9
  __int64 v23; // rax
  unsigned int v24; // edx
  char v25; // r8
  int v26; // ebx
  _WORD *InfoPtr; // rax
  int v28; // edx
  unsigned int v29; // ecx
  unsigned int v30; // r15d
  unsigned int v31; // ebx
  unsigned int v32; // r8d
  unsigned int v33; // edi
  unsigned int *v34; // rax
  unsigned int *v35; // r13
  _DWORD *v36; // rdx
  ULONG v37; // ecx
  unsigned __int8 v38; // al
  __int64 v39; // r10
  __int64 v40; // r11
  _BYTE *v41; // rsi
  char *v42; // r8
  unsigned __int64 v43; // r14
  ULONG v44; // r9d
  unsigned int v45; // edi
  __int64 v46; // r15
  __int64 v47; // rbx
  unsigned int v48; // r11d
  char v49; // bl
  int v50; // ecx
  int v51; // ecx
  int v52; // edx
  unsigned __int8 v53; // r11
  bool v54; // cf
  unsigned int v55; // r8d
  PVOID v56; // rax
  __int64 v58; // r11
  unsigned int v59; // r13d
  __int64 v60; // rax
  __int64 v61; // rax
  ULONGLONG v62; // rax
  __int128 v63; // xmm1
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  _BYTE *v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rax
  char v70; // dl
  __int16 v71; // dx
  __int64 v72; // r8
  int v73; // r9d
  __int16 v74; // ax
  _DWORD *v75; // rax
  __int64 v76; // rax
  unsigned int *v77; // rdi
  __int64 v78; // r14
  int v79; // eax
  bool v80; // zf
  int v81; // ecx
  char *v82; // r12
  unsigned __int64 v83; // r14
  int v84; // eax
  char v85; // cl
  ULONGLONG v86; // r8
  ULONGLONG v87; // r9
  char *v88; // rcx
  unsigned int v89; // ecx
  char *v90; // r8
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  char v92; // [rsp+34h] [rbp-CCh]
  unsigned __int8 v93; // [rsp+35h] [rbp-CBh]
  unsigned __int8 v94; // [rsp+36h] [rbp-CAh]
  bool v95; // [rsp+37h] [rbp-C9h]
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v97; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v98; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v99; // [rsp+48h] [rbp-B8h]
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v101; // [rsp+58h] [rbp-A8h]
  _BYTE *v102; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v104; // [rsp+78h] [rbp-88h]
  unsigned int *v105; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG v107; // [rsp+98h] [rbp-68h]
  ULONGLONG MaximumAddress; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG MinimumAddress; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v110; // [rsp+B0h] [rbp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  char v112[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v113[264]; // [rsp+108h] [rbp+8h] BYREF
  wchar_t pszDest[8]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v115; // [rsp+220h] [rbp+120h]

  v2 = a1;
  v101 = a1;
  v3 = 0LL;
  v110 = a2;
  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 28);
  v5 = *(_QWORD *)(a1 + 80);
  DeviceRegKey = 0LL;
  v6 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v6 >= 0 )
  {
    v6 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v4 & 0x1F, (unsigned __int8)v4 >> 5);
    if ( v6 >= 0 )
    {
      v7 = DeviceRegKey;
      KeyHandle = 0LL;
      v8 = 0;
      ResultLength = 0;
      v97 = 0;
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
            v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v97);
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
        memmove(v112, v10, v8);
        ExFreePoolWithTag(v10, 0x42696350u);
      }
      v2 = v101;
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v102 = v113;
  v99 = 0;
  v98 = 0;
  if ( *(_DWORD *)(v2 + 976) )
  {
    if ( (int)PciGetMessageCount(v2, &v98) < 0 )
      v99 = 0;
    else
      v99 = v98;
  }
  v13 = 1;
  v92 = 1;
  if ( !*(_BYTE *)(v2 + 44) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(v2) )
  {
    v76 = *(_QWORD *)(v2 + 136);
    v13 = 0;
    v92 = 0;
    *(_BYTE *)(v76 + 238) = 1;
  }
  v14 = *(_DEVICE_OBJECT **)(v2 + 64);
  DeviceRegKey = 0LL;
  v15 = 0;
  v16 = 0;
  if ( IoOpenDeviceRegistryKey(v14, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v17 = DeviceRegKey;
    KeyHandle = 0LL;
    ResultLength = 0;
    v18 = 0LL;
    v97 = 0;
    v19 = 0LL;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v17;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v20 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v20 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"IoNotRequired");
      v21 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      v20 = v21;
      if ( v21 == -1073741789 )
      {
        v18 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
        if ( v18 )
        {
          v20 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v18, ResultLength, &v97);
          if ( v20 >= 0 )
          {
            if ( v18[1] == 4 )
            {
              ResultLength -= 12;
              v75 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
              v19 = v75;
              if ( v75 )
              {
                memmove(v75, v18 + 3, ResultLength);
                v16 = ResultLength;
              }
              else
              {
                v20 = -1073741670;
              }
            }
            else
            {
              v20 = -1073741811;
            }
          }
        }
        else
        {
          v20 = -1073741670;
        }
      }
      else if ( v21 >= 0 )
      {
        v20 = -1073741823;
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( v18 )
      ExFreePoolWithTag(v18, 0x42696350u);
    if ( v20 >= 0 )
    {
      if ( v16 == 4 )
      {
        v15 = 3;
        if ( *v19 )
          v15 = 2;
      }
      ExFreePoolWithTag(v19, 0x42696350u);
    }
    else
    {
      v15 = 1;
    }
    v13 = v92;
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  v95 = v15 == 2;
  v22 = v113;
  v23 = v2 + 425;
  v24 = 0;
  while ( 1 )
  {
    v25 = *(_BYTE *)v23;
    if ( *(_BYTE *)v23 && (*(_WORD *)(v23 + 3) & 0x1000) == 0 && (v15 != 2 || v25 != 1) && v25 != *v22 && *v22 )
      break;
    ++v24;
    v22 += 20;
    v23 += 32LL;
    if ( v24 >= 0xD )
      goto LABEL_42;
  }
  v102 = (_BYTE *)(v2 + 160);
LABEL_42:
  v26 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(v2);
  if ( InfoPtr && *InfoPtr )
  {
    v77 = (unsigned int *)(InfoPtr + 2);
    v78 = 6LL;
    do
    {
      v26 += RtlNumberOfSetBitsUlongPtr(*v77++);
      --v78;
    }
    while ( v78 );
    v13 = v92;
  }
  LOBYTE(v28) = 1;
  v98 = v28;
  v29 = v26 + v99 + 5;
  if ( *(_DWORD *)(v2 + 976) == 3 )
  {
    v28 = 1;
    if ( v99 > 1 )
      v28 = 2;
    v98 = v28;
  }
  if ( !v13 )
  {
    LOBYTE(v28) = 2 * v28;
    v98 = v28;
  }
  v94 = v28;
  if ( !v13 && (*(_QWORD *)(v2 + 1448) & 0x200000000000LL) != 0 )
    v94 = (unsigned __int8)v28 >> 1;
  v30 = *(_DWORD *)(v2 + 28);
  v31 = (unsigned __int8)v28;
  v97 = *(_DWORD *)(v2 + 24);
  v32 = v29 * (unsigned __int8)v28;
  if ( !v32 )
    return (unsigned int)-1073741670;
  if ( !(_BYTE)v28 )
    return (unsigned int)-1073741670;
  if ( v32 < (unsigned __int8)v28 )
    return (unsigned int)-1073741670;
  v33 = 32 * (v32 - (unsigned __int8)v28) + 8 * ((unsigned __int8)v28 - 1 + 4 * ((unsigned __int8)v28 - 1) + 9);
  v34 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, v33, 0x42696350u);
  *(_QWORD *)&ValueName.Length = v34;
  if ( (v35 = v34) == 0LL )
    return (unsigned int)-1073741670;
  memset(v34, 0, v33);
  v36 = v35 + 8;
  v37 = 0;
  v35[2] = v97;
  v38 = v94;
  v35[1] = 5;
  v35[7] = v31;
  v35[3] = v30;
  *v35 = v33;
  v97 = 0;
  v105 = v35 + 8;
  v93 = 0;
  if ( !v38 )
    goto LABEL_74;
  v39 = v101;
  v40 = v2 + 425;
  v41 = v102 + 1;
  *(_QWORD *)&DestinationString.Length = v102 + 1;
  do
  {
    *v36 = 65537;
    v42 = (char *)(v36 + 2);
    v104 = v39 + 424;
    KeyHandle = v36 + 2;
    v43 = v39 + 424;
    v44 = 0;
    ResultLength = 0;
    v45 = 0;
    v46 = 0LL;
    v47 = v40;
    do
    {
      if ( *(_BYTE *)v47 )
      {
        v58 = v47 - 1;
        if ( (*(_WORD *)(v47 + 3) & 0x1000) == 0 )
        {
          if ( v95 && *(_BYTE *)v47 == 1 )
          {
            NullResourceRequirement(v42);
            v42 = (char *)(v72 + 32);
            v44 = v73 + 1;
            KeyHandle = v42;
            ResultLength = v44;
          }
          else if ( *(_BYTE *)(v39 + 44)
                 || !v92 && v93 < (unsigned __int8)((unsigned __int8)v98 >> 1)
                 || v43 < v39 + 648 )
          {
            v59 = 0;
            if ( v45 < 6 && *(_BYTE *)v47 == 3 )
            {
              v60 = PciResizableBarGetInfoPtr(v39);
              if ( v60 )
              {
                DeviceRegKey = (HANDLE)(v46 + v60 + 4);
                if ( *(_DWORD *)DeviceRegKey )
                {
                  v107 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v58, 0LL, &MinimumAddress, &MaximumAddress);
                  v79 = *(_DWORD *)DeviceRegKey;
                  v80 = !_BitScanReverse((unsigned int *)&v81, *(_DWORD *)DeviceRegKey);
                  if ( !v80 )
                  {
                    v82 = (char *)KeyHandle;
                    v83 = v107;
                    do
                    {
                      v84 = v79 & ~(1 << v81);
                      v85 = v81 + 20;
                      LODWORD(DeviceRegKey) = v84;
                      v86 = 1LL << v85;
                      if ( 1LL << v85 <= v83 )
                        break;
                      v87 = 1LL << v85;
                      v88 = &v82[32 * v59];
                      *(_OWORD *)v88 = *(_OWORD *)(v47 - 1);
                      *((_OWORD *)v88 + 1) = *(_OWORD *)(v47 + 15);
                      if ( RtlIoEncodeMemIoResource(
                             (PIO_RESOURCE_DESCRIPTOR)v88,
                             3u,
                             v86,
                             v87,
                             MinimumAddress,
                             MaximumAddress) >= 0 )
                        ++v59;
                      v79 = (int)DeviceRegKey;
                      if ( (_DWORD)DeviceRegKey )
                      {
                        _BitScanForward(&v89, (unsigned int)DeviceRegKey);
                        v79 = 1 << v89;
                      }
                      v80 = !_BitScanReverse((unsigned int *)&v81, v79);
                    }
                    while ( !v80 );
                    v43 = v104;
                    v3 = 0LL;
                  }
                  v39 = v101;
                  v58 = v47 - 1;
                  v42 = (char *)KeyHandle;
                  v44 = ResultLength;
                }
              }
            }
            if ( *(v41 - 1) )
            {
              HIBYTE(pszDest[0]) = *(v41 - 1);
              pszDest[2] = *(_WORD *)(v41 + 1);
              LOBYTE(pszDest[1]) = *v41;
              *(_DWORD *)&pszDest[4] = *(_DWORD *)(v41 + 11);
              v61 = *(_QWORD *)(v41 + 3);
              *(_DWORD *)&pszDest[6] = 1;
              *(_QWORD *)&v115 = v61;
              LOBYTE(pszDest[0]) = 1;
              v62 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v41 - 1), 0LL);
              v42 = (char *)KeyHandle;
              v58 = v47 - 1;
              v39 = v101;
              v44 = ResultLength;
              *((_QWORD *)&v115 + 1) = *(_QWORD *)(v41 + 3) + v62 - 1;
              v63 = v115;
              v64 = 32LL * v59++;
              *(_OWORD *)((char *)KeyHandle + v64) = *(_OWORD *)pszDest;
              *(_OWORD *)&v42[v64 + 16] = v63;
            }
            if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
            {
              v65 = *(_QWORD *)(v39 + 1432);
              if ( (v65 & 0x10) == 0
                && (*(_DWORD *)(*(_QWORD *)(v39 + 80) + 612LL) & 1) == 0
                && (*(_BYTE *)(v39 + 1448) & 4) == 0 )
              {
                if ( (v65 & 4) == 0
                  || ((v74 = *(_WORD *)(v39 + 1016), (v74 & 1) == 0) || *(_BYTE *)v47 != 1)
                  && ((v74 & 2) == 0 || ((*(_BYTE *)v47 - 3) & 0xFB) != 0) )
                {
                  v66 = 32LL * v59++;
                  *(_OWORD *)&v42[v66] = *(_OWORD *)v58;
                  *(_OWORD *)&v42[v66 + 16] = *(_OWORD *)(v58 + 16);
                }
              }
            }
            if ( v59 )
            {
              *v42 |= 1u;
              if ( v59 > 1 )
              {
                v67 = v42 + 32;
                v68 = v59 - 1;
                do
                {
                  *v67 |= 8u;
                  v67 += 32;
                  --v68;
                }
                while ( v68 );
              }
            }
            else
            {
              NullResourceRequirement(v42);
              v59 = 1;
            }
            v69 = 32LL * v59;
            *(_WORD *)&v42[v69 + 1] = 385;
            *(_DWORD *)&v42[v69 + 8] = 1;
            *(_DWORD *)&v42[v69 + 12] = v45;
            v42 += 32 * v59 + 32;
            v44 += v59 + 1;
            KeyHandle = v42;
            ResultLength = v44;
          }
        }
      }
      v43 += 32LL;
      ++v45;
      v46 += 4LL;
      v104 = v43;
      v41 += 20;
      v47 += 32LL;
    }
    while ( v45 < 0xD );
    v48 = v99;
    v49 = 0;
    if ( !v99 )
      goto LABEL_67;
    v50 = *(_DWORD *)(v39 + 976);
    v49 = 1;
    if ( v50 == 3 && (v93 & 1) == 0 && v99 > 1 )
    {
      PciPopulateMsiRequirements(v39, v99, v42, &v102);
      v39 = v101;
      v42 = (char *)KeyHandle + 32 * (unsigned int)v102;
      v44 = (_DWORD)v102 + ResultLength;
      goto LABEL_71;
    }
    v51 = v50 - 2;
    if ( v51 )
    {
      if ( v51 == 1 )
      {
        PciPopulateMsiRequirements(v39, 1LL, v42, &v102);
        v39 = v101;
        v90 = (char *)KeyHandle;
        if ( *(_BYTE *)(v101 + 945) != 2 )
          *(_BYTE *)KeyHandle &= ~1u;
        v42 = v90 + 32;
        v44 = ResultLength + 1;
      }
      else
      {
        v49 = 0;
      }
      goto LABEL_67;
    }
    if ( v99 > 1 )
    {
      PciPopulateMsiRequirements(v39, v99, v42, &v102);
      v42 = (char *)KeyHandle + 32;
      v39 = v101;
      v44 = ResultLength + 1;
      v48 = v99;
    }
    v52 = 0;
    if ( *(_DWORD *)(v39 + 976) == 2 )
    {
      *(_OWORD *)v42 = *(_OWORD *)(v39 + 984);
      *((_OWORD *)v42 + 1) = *(_OWORD *)(v39 + 1000);
      *((_DWORD *)v42 + 2) = -2;
    }
    else
    {
      if ( *(_DWORD *)(v39 + 976) != 3 )
        goto LABEL_64;
      *(_OWORD *)v42 = *(_OWORD *)(v39 + 984);
      *((_OWORD *)v42 + 1) = *(_OWORD *)(v39 + 1000);
    }
    v52 = 1;
LABEL_64:
    LODWORD(v102) = v52;
    if ( v48 > 1 )
      *v42 = 8;
    v42 += 32;
    ++v44;
LABEL_67:
    if ( *(_BYTE *)(v39 + 945) == 2 )
    {
      *(_OWORD *)v42 = *(_OWORD *)(v39 + 944);
      *((_OWORD *)v42 + 1) = *(_OWORD *)(v39 + 960);
      if ( v49 )
        *v42 = 8;
      v42 += 32;
      ++v44;
    }
LABEL_71:
    if ( (unsigned __int8)(*(_BYTE *)(v39 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(v39) && (v70 & 8) != 0 )
    {
      v42[1] = -127;
      *((_DWORD *)v42 + 2) = 3;
      *((_DWORD *)v42 + 3) = 3;
      v42[33] = 3;
      *((_WORD *)v42 + 18) = 0;
      *((_QWORD *)v42 + 6) = 655360LL;
      *((_QWORD *)v42 + 7) = 786431LL;
      *((_DWORD *)v42 + 10) = 0x20000;
      *((_DWORD *)v42 + 11) = 1;
      v42[65] = 1;
      *((_WORD *)v42 + 34) = 32;
      v71 = v70 & 0x10;
      if ( !v71 )
        *((_WORD *)v42 + 34) = 36;
      *((_QWORD *)v42 + 10) = 944LL;
      *((_QWORD *)v42 + 11) = 955LL;
      *((_DWORD *)v42 + 18) = 12;
      *((_DWORD *)v42 + 19) = 1;
      v42[97] = 1;
      *((_WORD *)v42 + 50) = 32;
      if ( !v71 )
        *((_WORD *)v42 + 50) = 36;
      *((_QWORD *)v42 + 14) = 960LL;
      *((_QWORD *)v42 + 15) = 991LL;
      *((_DWORD *)v42 + 26) = 32;
      *((_DWORD *)v42 + 27) = 1;
      v42 += 128;
      v44 += 4;
    }
    v36 = v42;
    v53 = v93 + 1;
    v41 = *(_BYTE **)&DestinationString.Length;
    v37 = v44 + v97;
    v105[1] = v44;
    v38 = v94;
    v54 = v53 < v94;
    v93 = v53;
    v40 = v39 + 425;
    v97 = v37;
    v105 = (unsigned int *)v42;
  }
  while ( v54 );
  v35 = *(unsigned int **)&ValueName.Length;
LABEL_74:
  v35[7] = v38;
  v55 = 32 * (v37 - 1) + 8 * (5 * (v38 - 1) + 9);
  *v35 = v55;
  if ( v37 )
  {
    v56 = ExAllocatePoolWithTag(PagedPool, v55, 0x42696350u);
    v3 = v56;
    if ( v56 )
    {
      memmove(v56, v35, *v35);
      goto LABEL_77;
    }
    v6 = -1073741670;
    ExFreePoolWithTag(v35, 0x42696350u);
    return (unsigned int)v6;
  }
  else
  {
LABEL_77:
    ExFreePoolWithTag(v35, 0x42696350u);
    *v110 = v3;
    return 0LL;
  }
}
