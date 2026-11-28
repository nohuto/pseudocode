/*
 * XREFs of InternalGetIfEntry2 @ 0x1C0184A88
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C013DC3C (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     ConvertInterfaceIndexToLuid @ 0x1C008D314 (ConvertInterfaceIndexToLuid.c)
 *     GetModuleIdFromFamily @ 0x1C008D374 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C008D394 (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C0184554 (FillIfEntryWithInterfaceInfo.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C0184C80 (ConvertInterfaceGuidToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  NET_IFINDEX v4; // ecx
  __int16 *v5; // rdi
  __int64 v6; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  _DWORD v8[2]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v9[56]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v10[152]; // [rsp+178h] [rbp+70h] BYREF
  _DWORD v11[272]; // [rsp+3D8h] [rbp+2D0h] BYREF

  memset(v11, 0, sizeof(v11));
  memset(v8, 0, 5);
  memset(v9, 0, 216);
  memset(v10, 0, 600);
  if ( !a2 )
    return -1073741811;
  if ( *(_QWORD *)a2
    || ((v4 = *(_DWORD *)(a2 + 8)) != 0
      ? (result = ConvertInterfaceIndexToLuid(v4, (PNET_LUID)a2))
      : (result = ConvertInterfaceGuidToLuid((const GUID *)(a2 + 12), (PNET_LUID)a2)),
        result >= 0) )
  {
    GetCurrentThreadCompartmentId();
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a2, (__int64)v11, (__int64)v9, (__int64)v10);
      if ( *(_DWORD *)(a2 + 1128) == 131 )
      {
        v5 = FamilyTable;
        v6 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v5);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL) >= 0 )
            *(_DWORD *)(a2 + 1132) = v8[0];
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      return 0;
    }
  }
  return result;
}
