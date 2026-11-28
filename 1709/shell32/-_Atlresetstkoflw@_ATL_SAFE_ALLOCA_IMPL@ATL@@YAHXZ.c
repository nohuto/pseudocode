/*
 * XREFs of ?_Atlresetstkoflw@_ATL_SAFE_ALLOCA_IMPL@ATL@@YAHXZ @ 0x18043F6F4
 * Callers:
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x18043F660 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

BOOL __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlresetstkoflw(ATL::_ATL_SAFE_ALLOCA_IMPL *this)
{
  char *AllocationBase; // rdi
  SIZE_T dwPageSize; // r14
  PVOID v3; // rsi
  char *v4; // rbx
  PVOID BaseAddress; // rdi
  _BYTE Address[16]; // [rsp+10h] [rbp-10h] BYREF
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp+0h] BYREF
  DWORD flOldProtect; // [rsp+50h] [rbp+30h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp+38h] BYREF

  if ( VirtualQuery(Address, &Buffer, 0x30uLL) )
  {
    AllocationBase = (char *)Buffer.AllocationBase;
    GetSystemInfo(&SystemInfo);
    dwPageSize = SystemInfo.dwPageSize;
    v3 = AllocationBase + 0x2000;
    v4 = (char *)(((unsigned __int64)Address & ~(unsigned __int64)(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize);
    if ( v4 >= AllocationBase + 0x2000 )
    {
      while ( VirtualQuery(AllocationBase, &Buffer, 0x30uLL) )
      {
        AllocationBase += Buffer.RegionSize;
        if ( (Buffer.State & 0x1000) != 0 )
        {
          BaseAddress = Buffer.BaseAddress;
          if ( (Buffer.Protect & 0x100) != 0 )
            return 1;
          if ( v4 >= Buffer.BaseAddress )
          {
            if ( Buffer.BaseAddress < v3 )
              BaseAddress = v3;
            VirtualAlloc(BaseAddress, dwPageSize, 0x1000u, 4u);
            return VirtualProtect(BaseAddress, dwPageSize, 0x104u, &flOldProtect);
          }
          return 0;
        }
      }
    }
  }
  return 0;
}
