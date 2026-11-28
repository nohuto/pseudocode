/*
 * XREFs of PciBuildRequirementsList @ 0x1C0032380
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C0030180 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C004CBD0 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001594 (NullResourceRequirement.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0002480 (PciSubtractiveDecodeBridge.c)
 *     RtlStringCbPrintfW @ 0x1C0004F50 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciGetMessageCount @ 0x1C0034450 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C003EE10 (PciPopulateMsiRequirements.c)
 *     PciGetBarRequirementCount @ 0x1C003F278 (PciGetBarRequirementCount.c)
 *     PciPopulateBarRequirements @ 0x1C003F2FC (PciPopulateBarRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C004D668 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  PVOID v2; // r14
  int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  HANDLE v7; // rbx
  ULONG v8; // r12d
  _DWORD *PoolWithTag; // rsi
  void *v10; // r15
  NTSTATUS v11; // eax
  PVOID v12; // rax
  unsigned int v13; // r13d
  char v14; // bl
  _DEVICE_OBJECT *v15; // rcx
  int v16; // edi
  ULONG v17; // r12d
  HANDLE v18; // rbx
  _DWORD *v19; // rsi
  _DWORD *v20; // r15
  NTSTATUS v21; // ebx
  NTSTATUS v22; // eax
  _BYTE *v23; // r9
  unsigned __int8 *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  int BarRequirementCount; // eax
  int v28; // edx
  int v29; // ecx
  unsigned int v30; // r12d
  unsigned int v31; // r13d
  unsigned int v32; // ebx
  unsigned int v33; // r8d
  unsigned int v34; // edi
  unsigned int *v35; // rax
  unsigned int *v36; // r15
  unsigned __int8 v37; // al
  _DWORD *v38; // rdx
  unsigned __int8 v39; // r9
  ULONG v40; // ecx
  __int64 v41; // r13
  unsigned __int8 v42; // r15
  __int64 v43; // r10
  ULONG v44; // r8d
  unsigned int v45; // edi
  bool v46; // r14
  _DWORD *v47; // r12
  __int64 v48; // rbx
  unsigned __int64 v49; // rsi
  unsigned int v50; // r10d
  char v51; // bl
  int v52; // ecx
  int v53; // ecx
  int v54; // edx
  unsigned int v55; // r8d
  PVOID v56; // rax
  unsigned int v58; // eax
  char v59; // dl
  __int16 v60; // dx
  int v61; // r8d
  _DWORD *v62; // rax
  __int64 v63; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  char v65; // [rsp+34h] [rbp-CCh]
  unsigned __int8 v66; // [rsp+35h] [rbp-CBh]
  unsigned __int8 v67; // [rsp+36h] [rbp-CAh]
  bool v68; // [rsp+37h] [rbp-C9h]
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v70; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v76; // [rsp+80h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  char v78[24]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v79[264]; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING pszDest[2]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = 0LL;
  v73 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 + 28);
  v4 = a1;
  v5 = *(_QWORD *)(a1 + 80);
  v76 = a2;
  DeviceRegKey = 0LL;
  v6 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v6 >= 0 )
  {
    v6 = RtlStringCbPrintfW(&pszDest[0].Length, 0x1CuLL, L"DEV_%02x&FUN_%02x", v3 & 0x1F, (unsigned __int8)v3 >> 5);
    if ( v6 >= 0 )
    {
      v7 = DeviceRegKey;
      KeyHandle = 0LL;
      v8 = 0;
      ResultLength = 0;
      v70 = 0;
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
            v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v70);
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
        memmove(v78, v10, v8);
        ExFreePoolWithTag(v10, 0x42696350u);
      }
      v4 = v73;
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v13 = 0;
  *(_QWORD *)&DestinationString.Length = v79;
  LODWORD(DeviceRegKey) = 0;
  LODWORD(KeyHandle) = 0;
  if ( *(_DWORD *)(v4 + 976) )
  {
    if ( (int)PciGetMessageCount(v4, &KeyHandle) < 0 )
    {
      LODWORD(DeviceRegKey) = 0;
    }
    else
    {
      v13 = (unsigned int)KeyHandle;
      LODWORD(DeviceRegKey) = (_DWORD)KeyHandle;
    }
  }
  v14 = 1;
  v65 = 1;
  if ( !*(_BYTE *)(v4 + 44) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(v4) )
  {
    v63 = *(_QWORD *)(v4 + 136);
    v14 = 0;
    v65 = 0;
    *(_BYTE *)(v63 + 238) = 1;
  }
  v15 = *(_DEVICE_OBJECT **)(v4 + 64);
  Handle = 0LL;
  v16 = 0;
  v17 = 0;
  if ( IoOpenDeviceRegistryKey(v15, 1u, 0x20019u, &Handle) >= 0 )
  {
    v18 = Handle;
    KeyHandle = 0LL;
    ResultLength = 0;
    v19 = 0LL;
    v70 = 0;
    v20 = 0LL;
    RtlInitUnicodeString(pszDest, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = pszDest;
    ObjectAttributes.RootDirectory = v18;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v21 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v21 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"IoNotRequired");
      v22 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      v21 = v22;
      if ( v22 == -1073741789 )
      {
        v19 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
        if ( v19 )
        {
          v21 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v19, ResultLength, &v70);
          if ( v21 >= 0 )
          {
            if ( v19[1] == 4 )
            {
              ResultLength -= 12;
              v62 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
              v20 = v62;
              if ( v62 )
              {
                memmove(v62, v19 + 3, ResultLength);
                v17 = ResultLength;
              }
              else
              {
                v21 = -1073741670;
              }
            }
            else
            {
              v21 = -1073741811;
            }
          }
        }
        else
        {
          v21 = -1073741670;
        }
      }
      else if ( v22 >= 0 )
      {
        v21 = -1073741823;
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( v19 )
      ExFreePoolWithTag(v19, 0x42696350u);
    if ( v21 >= 0 )
    {
      if ( v17 == 4 )
      {
        v16 = 3;
        if ( *v20 )
          v16 = 2;
      }
      ExFreePoolWithTag(v20, 0x42696350u);
    }
    else
    {
      v16 = 1;
    }
    v14 = v65;
    v4 = v73;
  }
  if ( Handle )
    ZwClose(Handle);
  v68 = v16 == 2;
  v23 = v79;
  v24 = (unsigned __int8 *)(v4 + 425);
  v25 = 0LL;
  while ( 1 )
  {
    v26 = *v24;
    if ( (_BYTE)v26
      && (*(_WORD *)(v24 + 3) & 0x1000) == 0
      && (v16 != 2 || (_BYTE)v26 != 1)
      && (_BYTE)v26 != *v23
      && *v23 )
    {
      break;
    }
    v25 = (unsigned int)(v25 + 1);
    v23 += 20;
    v24 += 32;
    if ( (unsigned int)v25 >= 0xD )
      goto LABEL_42;
  }
  *(_QWORD *)&DestinationString.Length = v4 + 160;
LABEL_42:
  BarRequirementCount = PciGetBarRequirementCount(v4, v25, v26, v23);
  LOBYTE(v28) = 1;
  v29 = BarRequirementCount + v13 + 5;
  LODWORD(KeyHandle) = v28;
  if ( *(_DWORD *)(v4 + 976) == 3 )
  {
    v28 = 1;
    if ( v13 > 1 )
      v28 = 2;
    LODWORD(KeyHandle) = v28;
  }
  if ( !v14 )
  {
    LOBYTE(v28) = 2 * v28;
    LODWORD(KeyHandle) = v28;
  }
  v66 = v28;
  if ( !v14 && (*(_QWORD *)(v4 + 1448) & 0x200000000000LL) != 0 )
    v66 = (unsigned __int8)v28 >> 1;
  v30 = *(_DWORD *)(v4 + 28);
  v31 = *(_DWORD *)(v4 + 24);
  v32 = (unsigned __int8)v28;
  v33 = v29 * (unsigned __int8)v28;
  if ( !v33 )
    return (unsigned int)-1073741670;
  if ( !(_BYTE)v28 )
    return (unsigned int)-1073741670;
  if ( v33 < (unsigned __int8)v28 )
    return (unsigned int)-1073741670;
  v34 = 32 * (v33 - (unsigned __int8)v28) + 8 * ((unsigned __int8)v28 - 1 + 4 * ((unsigned __int8)v28 - 1) + 9);
  v35 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, v34, 0x42696350u);
  *(_QWORD *)&ValueName.Length = v35;
  if ( (v36 = v35) == 0LL )
    return (unsigned int)-1073741670;
  memset(v35, 0, v34);
  v37 = v66;
  v38 = v36 + 8;
  v39 = 0;
  v36[1] = 5;
  v36[7] = v32;
  v40 = 0;
  v36[2] = v31;
  v36[3] = v30;
  *v36 = v34;
  v70 = 0;
  Handle = v36 + 8;
  v67 = 0;
  if ( !v37 )
    goto LABEL_73;
  v41 = v73;
  v42 = (unsigned __int8)KeyHandle;
  v43 = v73 + 425;
  do
  {
    v44 = 0;
    ResultLength = 0;
    v45 = 0;
    *v38 = 65537;
    v46 = v68;
    v47 = v38 + 2;
    v48 = v43;
    v49 = v41 + 424;
    do
    {
      if ( *(_BYTE *)v48 && (*(_WORD *)(v48 + 3) & 0x1000) == 0 )
      {
        if ( v46 && *(_BYTE *)v48 == 1 )
        {
          NullResourceRequirement(v47);
          v47 += 8;
          v44 = v61 + 1;
          ResultLength = v44;
        }
        else if ( *(_BYTE *)(v41 + 44) || !v65 && v39 < (unsigned __int8)(v42 >> 1) || v49 < v41 + 648 )
        {
          v58 = PciPopulateBarRequirements(v41, v45, *(_QWORD *)&DestinationString.Length, v47);
          v39 = v67;
          v47 += 8 * v58;
          v44 = v58 + ResultLength;
          ResultLength += v58;
        }
      }
      ++v45;
      v49 += 32LL;
      v48 += 32LL;
    }
    while ( v45 < 0xD );
    v50 = (unsigned int)DeviceRegKey;
    v51 = 0;
    v2 = 0LL;
    if ( !(_DWORD)DeviceRegKey )
      goto LABEL_66;
    v52 = *(_DWORD *)(v41 + 976);
    v51 = 1;
    if ( v52 == 3 && (v39 & 1) == 0 && (unsigned int)DeviceRegKey > 1 )
    {
      PciPopulateMsiRequirements(v41, (unsigned int)DeviceRegKey, v47, &KeyHandle);
      v47 += 8 * (unsigned int)KeyHandle;
      v44 = (_DWORD)KeyHandle + ResultLength;
      goto LABEL_70;
    }
    v53 = v52 - 2;
    if ( v53 )
    {
      if ( v53 == 1 )
      {
        PciPopulateMsiRequirements(v41, 1LL, v47, &KeyHandle);
        if ( *(_BYTE *)(v41 + 945) != 2 )
          *(_BYTE *)v47 &= ~1u;
        v47 += 8;
        v44 = ResultLength + 1;
      }
      else
      {
        v51 = 0;
      }
      goto LABEL_66;
    }
    if ( (unsigned int)DeviceRegKey > 1 )
    {
      PciPopulateMsiRequirements(v41, (unsigned int)DeviceRegKey, v47, &KeyHandle);
      v47 += 8;
      v50 = (unsigned int)DeviceRegKey;
      v44 = ResultLength + 1;
    }
    v54 = 0;
    if ( *(_DWORD *)(v41 + 976) == 2 )
    {
      *(_OWORD *)v47 = *(_OWORD *)(v41 + 984);
      *((_OWORD *)v47 + 1) = *(_OWORD *)(v41 + 1000);
      v47[2] = -2;
    }
    else
    {
      if ( *(_DWORD *)(v41 + 976) != 3 )
        goto LABEL_63;
      *(_OWORD *)v47 = *(_OWORD *)(v41 + 984);
      *((_OWORD *)v47 + 1) = *(_OWORD *)(v41 + 1000);
    }
    v54 = 1;
LABEL_63:
    LODWORD(KeyHandle) = v54;
    if ( v50 > 1 )
      *(_BYTE *)v47 = 8;
    v47 += 8;
    ++v44;
LABEL_66:
    if ( *(_BYTE *)(v41 + 945) == 2 )
    {
      *(_OWORD *)v47 = *(_OWORD *)(v41 + 944);
      *((_OWORD *)v47 + 1) = *(_OWORD *)(v41 + 960);
      if ( v51 )
        *(_BYTE *)v47 = 8;
      v47 += 8;
      ++v44;
    }
LABEL_70:
    if ( (unsigned __int8)(*(_BYTE *)(v41 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(v41) && (v59 & 8) != 0 )
    {
      *((_BYTE *)v47 + 1) = -127;
      v47[2] = 3;
      v47[3] = 3;
      *((_BYTE *)v47 + 33) = 3;
      *((_WORD *)v47 + 18) = 0;
      *((_QWORD *)v47 + 6) = 655360LL;
      *((_QWORD *)v47 + 7) = 786431LL;
      v47[10] = 0x20000;
      v47[11] = 1;
      *((_BYTE *)v47 + 65) = 1;
      *((_WORD *)v47 + 34) = 32;
      v60 = v59 & 0x10;
      if ( !v60 )
        *((_WORD *)v47 + 34) = 36;
      *((_QWORD *)v47 + 10) = 944LL;
      *((_QWORD *)v47 + 11) = 955LL;
      v47[18] = 12;
      v47[19] = 1;
      *((_BYTE *)v47 + 97) = 1;
      *((_WORD *)v47 + 50) = 32;
      if ( !v60 )
        *((_WORD *)v47 + 50) = 36;
      *((_QWORD *)v47 + 14) = 960LL;
      *((_QWORD *)v47 + 15) = 991LL;
      v47[26] = 32;
      v47[27] = 1;
      v47 += 32;
      v44 += 4;
    }
    v43 = v41 + 425;
    v38 = v47;
    v40 = v44 + v70;
    v39 = v67 + 1;
    v70 += v44;
    *((_DWORD *)Handle + 1) = v44;
    v37 = v66;
    Handle = v47;
    v67 = v39;
  }
  while ( v39 < v66 );
  v36 = *(unsigned int **)&ValueName.Length;
LABEL_73:
  v36[7] = v37;
  v55 = 32 * (v40 - 1) + 8 * (5 * (v37 - 1) + 9);
  *v36 = v55;
  if ( v40 )
  {
    v56 = ExAllocatePoolWithTag(PagedPool, v55, 0x42696350u);
    v2 = v56;
    if ( v56 )
    {
      memmove(v56, v36, *v36);
      goto LABEL_76;
    }
    v6 = -1073741670;
    ExFreePoolWithTag(v36, 0x42696350u);
    return (unsigned int)v6;
  }
  else
  {
LABEL_76:
    ExFreePoolWithTag(v36, 0x42696350u);
    *v76 = v2;
    return 0LL;
  }
}
