/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00A028C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     IppFindAddressInScopeEx @ 0x1C00A386C (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A3DEC (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C00B1994 (CreateBroadcastAddress.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, unsigned int a2, __int64 InterfaceForThread)
{
  unsigned int *v3; // rdi
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // r13
  const IN6_ADDR *v11; // rbp
  __int64 v12; // r8
  int v13; // edx
  unsigned __int8 v14; // r9
  __int64 AddressOnInterface; // rax
  int v16; // r9d
  __int64 LocalAddress; // rcx
  __int64 v18; // rax
  unsigned __int8 v19; // cl
  unsigned int v20; // r15d
  unsigned int ScopeId; // eax
  __int64 v22; // r10
  unsigned int v23; // r9d
  BOOLEAN v24; // al
  __int64 AddressInScope; // rax
  char v26; // [rsp+A0h] [rbp+8h]
  char Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v11 = (const IN6_ADDR *)(v4 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 176))(v4 + 8) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(unsigned int **)(a1 + 32);
    if ( v3[1] < *v3 )
      return 3221225485LL;
    v13 = v3[2];
    v12 = v3[3];
    if ( (v13 != 16) != ((_DWORD)v12 != 16) )
      return 3221225485LL;
    if ( v13 > 16 )
      return 3221225485LL;
    if ( (int)v12 > 16 )
      return 3221225485LL;
    v14 = *((_BYTE *)v3 + 16);
    if ( v14 != 0xFF && v14 > 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v13 == 4 && (_DWORD)v12 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v26 = 0;
  }
  else
  {
    LOBYTE(v12) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v9, 0LL, v12, v4);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v26 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v4 + 8);
  LocalAddress = AddressOnInterface;
  if ( !AddressOnInterface )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 1 )
      goto LABEL_25;
    if ( a2 == 1 )
    {
      v18 = *(_QWORD *)(v9 + 16);
      if ( *(_WORD *)(v18 + 4) == 2 )
      {
        v19 = *((_BYTE *)v3 + 16);
        if ( v19 != 0xFF )
        {
          v20 = *(unsigned __int16 *)(v18 + 6);
          if ( v19 != 8 * v20 )
          {
            LOBYTE(v16) = *(_BYTE *)(InterfaceForThread + 401) >> 7;
            CreateBroadcastAddress((_DWORD)v11, v19, 4, v16, (__int64)&Buf2);
            if ( !memcmp(v11, &Buf2, v20) )
              goto LABEL_25;
          }
        }
      }
    }
    ScopeId = IppGetScopeId((_DWORD *)InterfaceForThread, (__int64)v11);
    v22 = *(_QWORD *)InterfaceForThread;
    v23 = ScopeId;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL) == 23 )
    {
      v24 = IN6_IS_ADDR_LOOPBACK(v11);
    }
    else
    {
      if ( v11->u.Byte[0] == 127 )
      {
LABEL_36:
        if ( (v23 & 0xFFFFFFF) == *(_DWORD *)(v22 + 28) )
          goto LABEL_37;
LABEL_25:
        v5 = -1073741811;
        goto LABEL_43;
      }
      v24 = 0;
    }
    if ( !v24 )
    {
LABEL_37:
      AddressInScope = IppFindAddressInScopeEx(v22, v23, v11);
      if ( !AddressInScope )
      {
        LocalAddress = IppCreateLocalAddress(v9, v11, a2);
        if ( !LocalAddress )
        {
          v5 = -1073741670;
          goto LABEL_43;
        }
LABEL_42:
        *(_QWORD *)(a1 + 56) = LocalAddress;
        goto LABEL_43;
      }
      LocalAddress = AddressInScope;
LABEL_39:
      IppDereferenceLocalAddress(LocalAddress);
      v5 = -1073741270;
      goto LABEL_43;
    }
    goto LABEL_36;
  }
  if ( *(_DWORD *)(a1 + 48) == 1 || *(_DWORD *)(AddressOnInterface + 24) != a2 )
    goto LABEL_39;
  if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) == 0 )
    goto LABEL_42;
  v5 = -1073741790;
LABEL_43:
  if ( v26 )
    IppDereferenceInterface((PVOID)InterfaceForThread);
  return v5;
}
