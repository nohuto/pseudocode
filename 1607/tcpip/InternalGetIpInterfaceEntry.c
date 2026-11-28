/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1C009C39C
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C008521C (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C0088A40 (GetCurrentThreadCompartmentId.c)
 *     FillIpInterfaceRow @ 0x1C009C51C (FillIpInterfaceRow.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C009C658 (ConvertInterfaceIndexToLuid.c)
 *     GetModuleIdFromFamily @ 0x1C009C6B8 (GetModuleIdFromFamily.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

NTSTATUS __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int16 *a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int16 v7; // bx
  __int64 ModuleIdFromFamily; // r14
  NET_IFINDEX v9; // ecx
  NTSTATUS result; // eax
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  char v12; // [rsp+68h] [rbp-98h] BYREF
  __int64 v13; // [rsp+69h] [rbp-97h]
  __int64 v14; // [rsp+71h] [rbp-8Fh]
  __int64 v15; // [rsp+79h] [rbp-87h]
  int v16; // [rsp+81h] [rbp-7Fh]
  __int16 v17; // [rsp+85h] [rbp-7Bh]
  char v18; // [rsp+87h] [rbp-79h]
  _DWORD v19[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[240]; // [rsp+F0h] [rbp-10h] BYREF

  InterfaceLuid.Value = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v20, 0, 0xE8uLL);
  memset(v19, 0, 0x58uLL);
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( !a2 )
    return -1073741811;
  v7 = *a2;
  if ( *a2 != 2 && v7 != 23 )
    return -1073741811;
  ModuleIdFromFamily = GetModuleIdFromFamily(v7, v4, v5, v6);
  if ( !*((_QWORD *)a2 + 1) )
  {
    v9 = *((_DWORD *)a2 + 4);
    if ( v9 )
    {
      result = ConvertInterfaceIndexToLuid(v9, &InterfaceLuid);
      if ( result < 0 )
        return result;
      goto LABEL_6;
    }
    return -1073741811;
  }
  InterfaceLuid.Value = *(_QWORD *)(a2 + 4);
LABEL_6:
  result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, &InterfaceLuid, 8, v20, 232, v19, 88, &v12, 32);
  if ( result >= 0 )
  {
    if ( v19[1] == CurrentThreadCompartmentId )
    {
      FillIpInterfaceRow(v7, (_DWORD)a2, (unsigned int)&InterfaceLuid, (unsigned int)v20, (__int64)v19, (__int64)&v12);
      return 0;
    }
    else
    {
      return -1073741275;
    }
  }
  return result;
}
