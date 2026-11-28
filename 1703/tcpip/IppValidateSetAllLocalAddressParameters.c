/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C0091D64
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C0091D04 (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0092104 (IppFindAddressOnInterfaceEx.c)
 *     CreateBroadcastAddress @ 0x1C0093EFC (CreateBroadcastAddress.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(
        __int64 a1,
        int a2,
        volatile signed __int32 *InterfaceForThread)
{
  void *v3; // rdi
  _QWORD *v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // r13
  const IN6_ADDR *v11; // rbp
  int v12; // r8d
  int v13; // edx
  unsigned __int8 v14; // r9
  __int64 AddressOnInterface; // rax
  int v16; // r9d
  char *LocalAddress; // rcx
  __int64 v18; // rax
  unsigned __int8 v19; // cl
  unsigned int v20; // r15d
  unsigned int ScopeId; // eax
  __int64 v22; // r10
  unsigned int v23; // r9d
  char v24; // al
  __int64 AddressInScope; // rax
  char v26; // r8
  unsigned __int8 v27; // al
  int v28; // edx
  int v29; // ecx
  int v30; // ecx
  char v31; // [rsp+A0h] [rbp+8h]
  char Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = &IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD **)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v11 = (const IN6_ADDR *)(v4 + 1);
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(v9 + 176))(v4 + 1) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(void **)(a1 + 32);
    if ( *((_DWORD *)v3 + 1) < *(_DWORD *)v3 )
      return 3221225485LL;
    v12 = *((_DWORD *)v3 + 3);
    v13 = *((_DWORD *)v3 + 2);
    if ( (v13 != 16) != (v12 != 16) )
      return 3221225485LL;
    if ( v13 > 16 )
      return 3221225485LL;
    if ( v12 > 16 )
      return 3221225485LL;
    v14 = *((_BYTE *)v3 + 16);
    if ( v14 != 0xFF && v14 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v13 == 4 && v12 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v31 = 0;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v9, 0LL, 1, v4);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v31 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v4 + 1);
  LocalAddress = (char *)AddressOnInterface;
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
            LOBYTE(v16) = *((_BYTE *)InterfaceForThread + 401) >> 7;
            CreateBroadcastAddress((_DWORD)v11, v19, 4, v16, (__int64)&Buf2);
            if ( !memcmp(v11, &Buf2, v20) )
              goto LABEL_25;
          }
        }
      }
    }
    ScopeId = IppGetScopeId((unsigned int *)InterfaceForThread, (__int64)v11);
    v22 = *(_QWORD *)InterfaceForThread;
    v23 = ScopeId;
    v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL) == 23
        ? IN6_IS_ADDR_LOOPBACK(v11)
        : v11->u.Byte[0] == 127;
    if ( v24 && (v23 & 0xFFFFFFF) != *(_DWORD *)(v22 + 28) )
    {
LABEL_25:
      v5 = -1073741811;
      goto LABEL_51;
    }
    AddressInScope = IppFindAddressInScopeEx(v22, v23, v11);
    if ( !AddressInScope )
    {
      if ( *((_BYTE *)v3 + 25) == 0xFF )
        v26 = 0;
      else
        v26 = *((_BYTE *)v3 + 25);
      v27 = *((_BYTE *)v3 + 16);
      if ( v27 == 0xFF )
        v28 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      else
        v28 = v27;
      v29 = *((_DWORD *)v3 + 2);
      if ( v29 == 16 )
        LOBYTE(v30) = 17;
      else
        v30 = *((_DWORD *)v3 + 3) | (16 * v29);
      LocalAddress = IppCreateLocalAddress(
                       v9,
                       v11,
                       a2,
                       InterfaceForThread,
                       v30,
                       *(_DWORD *)v3,
                       *((_DWORD *)v3 + 1),
                       v28,
                       0LL,
                       1,
                       v26);
      if ( !LocalAddress )
      {
        v5 = -1073741670;
        goto LABEL_51;
      }
LABEL_50:
      *(_QWORD *)(a1 + 56) = LocalAddress;
      goto LABEL_51;
    }
    LocalAddress = (char *)AddressInScope;
LABEL_38:
    IppDereferenceLocalAddress((__int64)LocalAddress);
    v5 = -1073741270;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(a1 + 48) == 1 || *(_DWORD *)(AddressOnInterface + 24) != a2 )
    goto LABEL_38;
  if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) == 0 )
    goto LABEL_50;
  v5 = -1073741790;
LABEL_51:
  if ( v31 )
    IppDereferenceInterface((PVOID)InterfaceForThread);
  return v5;
}
