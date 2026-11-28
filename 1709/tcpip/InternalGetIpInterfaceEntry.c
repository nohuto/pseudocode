/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1C0013984
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C001585C (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00138F4 (GetModuleIdFromFamily.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C001391C (ConvertInterfaceIndexToLuid.c)
 *     FillIpInterfaceRow @ 0x1C0013AF8 (FillIpInterfaceRow.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0014A30 (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

NTSTATUS __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int64 a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  unsigned __int16 v4; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  NET_IFINDEX v6; // ecx
  NTSTATUS result; // eax
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v9[40]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v10[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v11[240]; // [rsp+F0h] [rbp-10h] BYREF

  InterfaceLuid.Value = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, 0x58uLL);
  memset(v9, 0, 0x20uLL);
  if ( !a2 )
    return -1073741811;
  v4 = *(_WORD *)a2;
  if ( *(_WORD *)a2 != 2 && v4 != 23 )
    return -1073741811;
  ModuleIdFromFamily = GetModuleIdFromFamily(v4);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    v6 = *(_DWORD *)(a2 + 16);
    if ( v6 )
    {
      result = ConvertInterfaceIndexToLuid(v6, &InterfaceLuid);
      if ( result < 0 )
        return result;
      goto LABEL_6;
    }
    return -1073741811;
  }
  InterfaceLuid.Value = *(ULONG64 *)(a2 + 8);
LABEL_6:
  result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, &InterfaceLuid, 8, v11, 240, v10, 88, v9, 32);
  if ( result >= 0 )
  {
    if ( v10[1] == CurrentThreadCompartmentId )
    {
      FillIpInterfaceRow(v4, a2, (unsigned int)&InterfaceLuid, (unsigned int)v11, (__int64)v10, (__int64)v9);
      return 0;
    }
    else
    {
      return -1073741275;
    }
  }
  return result;
}
