/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C00BC240
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     IppFindPath @ 0x1C00BC3B4 (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C00BC5D0 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C00BC65C (IppFillPathRod.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall Ipv6GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  __int64 v3; // rbx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v6; // rsi
  _DWORD *v7; // r15
  __int64 AddressOnInterface; // rax
  __int64 v9; // r14
  int ScopeId; // eax
  __int64 Path; // rax
  int v12; // ecx
  int v13; // ebx
  bool v14; // zf
  unsigned int v16; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v16 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v16;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv6Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v7 = *(_DWORD **)InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v7)
        && (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, v3 + 32), (v9 = AddressOnInterface) != 0) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId(v6, v3 + 16);
          Path = IppFindPath((_DWORD)v7, 0, (int)v3 + 16, ScopeId, (__int64)v6, v9);
          v12 = 0;
          v2 = Path;
          if ( !Path )
            v12 = -1073741275;
          v13 = v12;
        }
        else
        {
          v13 = -1073741275;
        }
        IppDereferenceLocalAddress(v9);
      }
      else
      {
        v13 = -1073741275;
      }
      IppDereferenceInterface((PVOID)v6);
      if ( v13 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01C2250 + 3));
        *(_DWORD *)(a1 + 48) = 0;
        *(_DWORD *)(a1 + 80) = 0;
        v14 = *(_DWORD *)(v2 + 136) == 0;
        *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v14 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
        {
          IppCleanupPathForReuse(v2);
          FsbFree(v2);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v13;
  }
}
