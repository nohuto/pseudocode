/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C0183540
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

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v5; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  unsigned int *v8; // r14
  int v9; // edi
  _DWORD *v10; // r15
  __int64 AddressOnInterface; // rax
  __int64 v12; // rbp
  unsigned int ScopeId; // eax
  ULONG_PTR *Path; // rax
  int v15; // ecx
  _DWORD *v16; // rcx
  bool v17; // zf
  _DWORD *v18; // rax
  unsigned int v19; // ecx
  _DWORD *v20; // rcx
  void *v21; // rcx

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
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v8 = (unsigned int *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v10 = *(_DWORD **)InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v10)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v3 + 20)),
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
          IppFillPathRod(*((unsigned __int16 *)off_1C01D2010 + 3), v2);
        v16 = *(_DWORD **)(a1 + 40);
        if ( v16 )
        {
          v16[1] = *(_QWORD *)(v2 + 200) != 0LL;
          *v16 = *(_QWORD *)(v2 + 192) != 0LL;
        }
        *(_DWORD *)(a1 + 80) = 0;
        v17 = *(_DWORD *)(v2 + 136) == 0;
        *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v17 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
        {
          v18 = *(_DWORD **)(v2 + 216);
          if ( v18 )
          {
            v19 = *(_DWORD *)(v2 + 208);
            if ( v19 )
            {
              if ( !*(_BYTE *)(v2 + 128) && !v18[29] && v19 > v18[30] )
                --v18[33];
              --*(_DWORD *)(*(_QWORD *)(v2 + 216) + 124LL);
            }
            IppDereferenceRoute(*(_QWORD *)(v2 + 216));
            *(_QWORD *)(v2 + 216) = 0LL;
          }
          v20 = *(_DWORD **)(v2 + 224);
          if ( v20 )
          {
            if ( *v20 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v20);
            }
            else if ( *v20 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v20);
            }
            *(_QWORD *)(v2 + 224) = 0LL;
          }
          if ( *(_QWORD *)v2 )
            IppDereferenceLocalAddress(*(_QWORD *)v2);
          v21 = *(void **)(v2 + 232);
          if ( v21 )
            ExFreePoolWithTag(v21, 0x676E7049u);
          FsbFree(v2);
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
