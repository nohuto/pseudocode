/*
 * XREFs of InternalGetIfEntry2 @ 0x1C0194108
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C01469CC (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C0088A40 (GetCurrentThreadCompartmentId.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C009C658 (ConvertInterfaceIndexToLuid.c)
 *     GetModuleIdFromFamily @ 0x1C009C6B8 (GetModuleIdFromFamily.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C0193BD4 (FillIfEntryWithInterfaceInfo.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01942F0 (ConvertInterfaceGuidToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  NET_IFINDEX v4; // ecx
  __int16 *v5; // rdi
  __int64 v6; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  NET_LUID v8; // [rsp+68h] [rbp-A0h] BYREF
  char v9; // [rsp+70h] [rbp-98h] BYREF
  __int128 v10; // [rsp+71h] [rbp-97h]
  __int64 v11; // [rsp+81h] [rbp-87h]
  int v12; // [rsp+89h] [rbp-7Fh]
  __int16 v13; // [rsp+8Dh] [rbp-7Bh]
  char v14; // [rsp+8Fh] [rbp-79h]
  _BYTE v15[224]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v16[608]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v17[1088]; // [rsp+3D8h] [rbp+2D0h] BYREF

  v9 = 0;
  v10 = 0uLL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  memset(v17, 0, sizeof(v17));
  memset(v15, 0, 0xD8uLL);
  memset(v16, 0, 0x258uLL);
  if ( !a2 )
    return -1073741811;
  if ( *(_QWORD *)a2
    || ((v4 = *(_DWORD *)(a2 + 8)) != 0
      ? (result = ConvertInterfaceIndexToLuid(v4, (PNET_LUID)a2))
      : (result = ConvertInterfaceGuidToLuid((const GUID *)(a2 + 12), (PNET_LUID)a2)),
        result >= 0) )
  {
    GetCurrentThreadCompartmentId();
    v8.Value = *(ULONG64 *)a2;
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v8, 8, v17, 1088, v15, 216, v16, 600);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a2, (__int64)v17, (__int64)v15, (__int64)v16);
      if ( *(_DWORD *)(a2 + 1128) == 131 )
      {
        v5 = FamilyTable;
        v6 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v5);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, a2, 8, 0LL, 0, 0LL, 0, &v9, 32) >= 0 )
            *(_DWORD *)(a2 + 1132) = *(_DWORD *)((char *)&v10 + 7);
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
