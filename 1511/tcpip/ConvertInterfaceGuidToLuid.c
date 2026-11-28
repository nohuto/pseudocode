/*
 * XREFs of ConvertInterfaceGuidToLuid @ 0x1C0184C80
 * Callers:
 *     InternalGetIfEntry2 @ 0x1C0184A88 (InternalGetIfEntry2.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceGuidToLuid(const GUID *InterfaceGuid, PNET_LUID InterfaceLuid)
{
  unsigned int v2; // ebx
  NTSTATUS Table; // edi
  __int64 v7; // rcx
  unsigned int v8; // [rsp+90h] [rbp+8h]
  __int64 v9; // [rsp+A0h] [rbp+18h]
  __int64 v10; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
    return -1073741811;
  Table = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 1LL);
  if ( Table >= 0 )
  {
    if ( v8 )
    {
      while ( 1 )
      {
        v7 = 568LL * v2;
        if ( *(_DWORD *)(v7 + v10 + 536) == InterfaceGuid->Data1
          && *(_DWORD *)(v7 + v10 + 540) == *(_DWORD *)&InterfaceGuid->Data2
          && *(_DWORD *)(v7 + v10 + 544) == *(_DWORD *)InterfaceGuid->Data4
          && *(_DWORD *)(v7 + v10 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
        {
          break;
        }
        if ( ++v2 >= v8 )
          goto LABEL_12;
      }
      InterfaceLuid->Value = *(ULONG64 *)(v9 + 8LL * v2);
    }
    else
    {
LABEL_12:
      Table = -1073741811;
      InterfaceLuid->Value = 0LL;
    }
    NsiFreeTable(v9, 0LL);
  }
  else
  {
    InterfaceLuid->Value = 0LL;
  }
  return Table;
}
