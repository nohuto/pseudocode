/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C0038D00
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathFindPath @ 0x1C000971C (PciWalkDevicePathFindPath.c)
 *     PciWalkDevicePathFindLength @ 0x1C0009974 (PciWalkDevicePathFindLength.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall PciIommuBusInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _WORD *a5)
{
  __int64 result; // rax
  int v7; // esi
  SIZE_T v8; // rbp
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rdi
  unsigned __int64 v11; // rax
  int Path; // esi
  _QWORD *v13; // rax
  int v14; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 < 0x50u || !a1 || *(_DWORD *)a1 != 1147757392 || *(_BYTE *)(a1 + 50) )
    return 3221225485LL;
  v14 = 0;
  result = PciWalkDevicePathFindLength(a1, &v14);
  if ( (int)result >= 0 )
  {
    v7 = v14;
    v8 = (unsigned int)(2 * v14 + 74);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v8, 0x42696350u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v8);
      *(_QWORD *)v10 = a1;
      v10[7] = v7;
      *((_BYTE *)v10 + 8) = 0;
      v10[6] = 0;
      *((_QWORD *)v10 + 4) = 0LL;
      v11 = (*(_DWORD *)(a1 + 28) >> 5) & 7 | (unsigned __int64)(8
                                                               * ((32 * (unsigned __int8)*(_DWORD *)(a1 + 24)) | *(_DWORD *)(a1 + 28) & 0x1Fu));
      *((_QWORD *)v10 + 7) = v10 + 16;
      *((_QWORD *)v10 + 6) = v11;
      v10[16] = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) + 8LL);
      Path = PciWalkDevicePathFindPath(*(_QWORD *)v10, v7, (_BYTE *)v10 + 68);
      if ( Path >= 0 )
      {
        v10[10] = *((unsigned __int8 *)v10 + 69) + 4;
        v13 = a5;
        *a5 = 8;
        v13[2] = PciIommuBusInterface_Reference;
        v13[3] = PciIommuBusInterface_Dereference;
        v13[1] = v10;
        if ( *(_QWORD *)(a1 + 136) )
        {
          v13[4] = PciIommuBusInterface_GetSvmCapabilities;
          v13[5] = PciIommuBusInterface_EnableSvmCapabilities;
          v13[6] = PciIommuBusInterface_DisableSvmCapabilities;
        }
        else
        {
          v13[4] = 0LL;
          v13[5] = 0LL;
          v13[6] = 0LL;
        }
        v13[7] = PciIommuBusInterface_GetDevicePathInformation;
        v13[8] = PciIommuBusInterface_GetDeviceProperties;
        v13[9] = PciIommuBusInterface_GetDevicePath;
        return 0LL;
      }
      else
      {
        ExFreePoolWithTag(v10, 0x42696350u);
        return (unsigned int)Path;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
