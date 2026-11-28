/*
 * XREFs of ?_Atlresetstkoflw@_ATL_SAFE_ALLOCA_IMPL@ATL@@YAHXZ @ 0x1804427B4
 * Callers:
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x180442720 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

BOOL __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlresetstkoflw(ATL::_ATL_SAFE_ALLOCA_IMPL *this)
{
  char *AllocationBase; // rbx
  unsigned int v3; // ecx
  SIZE_T dwPageSize; // r14
  __int64 v5; // rsi
  char *v6; // rdi
  char *v7; // rsi
  PVOID BaseAddress; // rbx
  DWORD v9; // r8d
  _BYTE Address[16]; // [rsp+10h] [rbp-10h] BYREF
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp+0h] BYREF
  DWORD flOldProtect; // [rsp+50h] [rbp+30h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp+38h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp+70h] BYREF

  if ( (`ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlresetstkoflw'::`2'::`local static guard' & 1) == 0 )
  {
    `ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlresetstkoflw'::`2'::`local static guard' |= 1u;
    memset_0(&VersionInformation, 0, sizeof(VersionInformation));
    VersionInformation.dwOSVersionInfoSize = 276;
    GetVersionExW(&VersionInformation);
    ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlosplatform = VersionInformation.dwPlatformId;
  }
  if ( !VirtualQuery(Address, &Buffer, 0x30uLL) )
    return 0;
  AllocationBase = (char *)Buffer.AllocationBase;
  GetSystemInfo(&SystemInfo);
  v3 = ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlosplatform;
  dwPageSize = SystemInfo.dwPageSize;
  v5 = 0x2000LL;
  v6 = (char *)(((unsigned __int64)Address & ~(unsigned __int64)(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize);
  if ( ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlosplatform == 1 )
    v5 = 69632LL;
  v7 = &AllocationBase[v5];
  if ( v6 < v7 )
    return 0;
  if ( ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlosplatform != 1 )
  {
    while ( VirtualQuery(AllocationBase, &Buffer, 0x30uLL) )
    {
      AllocationBase += Buffer.RegionSize;
      if ( (Buffer.State & 0x1000) != 0 )
      {
        BaseAddress = Buffer.BaseAddress;
        if ( (Buffer.Protect & 0x100) != 0 )
          return 1;
        if ( v6 >= Buffer.BaseAddress )
        {
          if ( Buffer.BaseAddress < v7 )
            BaseAddress = v7;
          VirtualAlloc(BaseAddress, dwPageSize, 0x1000u, 4u);
          v3 = ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlosplatform;
          goto LABEL_18;
        }
        return 0;
      }
    }
    return 0;
  }
  BaseAddress = (PVOID)(((unsigned __int64)Address & ~(unsigned __int64)(SystemInfo.dwPageSize - 1))
                      - SystemInfo.dwPageSize);
LABEL_18:
  v9 = 260;
  if ( v3 == 1 )
    v9 = 1;
  return VirtualProtect(BaseAddress, dwPageSize, v9, &flOldProtect);
}
