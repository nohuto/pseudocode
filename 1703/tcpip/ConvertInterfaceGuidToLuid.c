/*
 * XREFs of ConvertInterfaceGuidToLuid @ 0x1C019D140
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1C019CF3C (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceGuidToLuid(const GUID *InterfaceGuid, PNET_LUID InterfaceLuid)
{
  unsigned int v2; // ebx
  NTSTATUS Table; // edi
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rcx
  char v10; // [rsp+60h] [rbp-28h]
  unsigned int v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
    return -1073741811;
  v10 = 0;
  Table = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 1LL, &v12, 8, 0LL, 0, 0LL, 0, &v13, 568, &v11, v10);
  if ( Table >= 0 )
  {
    v7 = v12;
    v8 = v13;
    if ( v11 )
    {
      while ( 1 )
      {
        v9 = 568LL * v2;
        if ( *(_DWORD *)(v9 + v13 + 536) == InterfaceGuid->Data1
          && *(_DWORD *)(v9 + v13 + 540) == *(_DWORD *)&InterfaceGuid->Data2
          && *(_DWORD *)(v9 + v13 + 544) == *(_DWORD *)InterfaceGuid->Data4
          && *(_DWORD *)(v9 + v13 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
        {
          break;
        }
        if ( ++v2 >= v11 )
          goto LABEL_12;
      }
      InterfaceLuid->Value = *(ULONG64 *)(v12 + 8LL * v2);
    }
    else
    {
LABEL_12:
      Table = -1073741811;
      InterfaceLuid->Value = 0LL;
    }
    NsiFreeTable(v7, 0LL, 0LL, v8);
  }
  else
  {
    InterfaceLuid->Value = 0LL;
  }
  return Table;
}
