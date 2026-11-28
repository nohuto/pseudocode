/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C0188FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFindAddressOnInterface @ 0x1C015C4E0 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C01613EC (IppFillPathRod.c)
 *     IppFindPath @ 0x1C0161A44 (IppFindPath.c)
 */

__int64 __fastcall Ipv6GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v5; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  unsigned int *v8; // rsi
  int v9; // edi
  _DWORD *v10; // r15
  __int64 AddressOnInterface; // rax
  __int64 v12; // r14
  unsigned int ScopeId; // eax
  ULONG_PTR *Path; // rax
  int v15; // ecx
  bool v16; // zf
  _DWORD *v17; // rax
  unsigned int v18; // ecx
  _DWORD *v19; // rcx
  void *v20; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v5 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v5;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv6Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v8 = (unsigned int *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v10 = *(_DWORD **)InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v10)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v3 + 32)),
            (v12 = AddressOnInterface) != 0) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId(v8, v3 + 16);
          Path = IppFindPath((__int64)v10, 0LL, (const void *)(v3 + 16), ScopeId, (__int64)v8, v12);
          v15 = 0;
          v2 = (__int64)Path;
          if ( !Path )
            v15 = -1073741275;
          v9 = v15;
        }
        else
        {
          v9 = -1073741275;
        }
        IppDereferenceLocalAddress(v12);
      }
      else
      {
        v9 = -1073741275;
      }
      IppDereferenceInterface(v8);
      if ( v9 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01D7260 + 3), v2);
        *(_DWORD *)(a1 + 48) = 0;
        *(_DWORD *)(a1 + 80) = 0;
        v16 = *(_DWORD *)(v2 + 136) == 0;
        *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v16 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
        {
          v17 = *(_DWORD **)(v2 + 216);
          if ( v17 )
          {
            v18 = *(_DWORD *)(v2 + 208);
            if ( v18 )
            {
              if ( !*(_BYTE *)(v2 + 128) && !v17[29] && v18 > v17[30] )
                --v17[33];
              --*(_DWORD *)(*(_QWORD *)(v2 + 216) + 124LL);
            }
            IppDereferenceRoute(*(_QWORD *)(v2 + 216));
            *(_QWORD *)(v2 + 216) = 0LL;
          }
          v19 = *(_DWORD **)(v2 + 224);
          if ( v19 )
          {
            if ( *v19 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v19);
            }
            else if ( *v19 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v19);
            }
            *(_QWORD *)(v2 + 224) = 0LL;
          }
          if ( *(_QWORD *)v2 )
            IppDereferenceLocalAddress(*(_QWORD *)v2);
          v20 = *(void **)(v2 + 232);
          if ( v20 )
            ExFreePoolWithTag(v20, 0x676E7049u);
          FsbFree();
        }
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v9;
  }
}
