/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C000531C
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00055C8 (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     CreateBroadcastAddress @ 0x1C0004734 (CreateBroadcastAddress.c)
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00105F0 (IppFindAddressInScopeEx.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, int a2, _BYTE *InterfaceForThread)
{
  __int64 v3; // r13
  unsigned int *v4; // rdi
  int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r15
  const IN6_ADDR *v10; // rbp
  __int64 v11; // r8
  int v12; // edx
  unsigned __int8 v13; // r9
  char v14; // r13
  __int64 AddressOnInterface; // rax
  __int64 LocalAddress; // rcx
  __int64 v18; // rax
  unsigned __int8 v19; // cl
  unsigned int v20; // r12d
  unsigned int ScopeId; // eax
  __int64 v22; // r10
  unsigned int v23; // r9d
  char v24; // al
  __int64 AddressInScope; // rax
  char v26; // r8
  unsigned __int8 v27; // al
  int v28; // edx
  unsigned int v29; // ecx
  int v30; // ecx
  char Buf2; // [rsp+A0h] [rbp+8h] BYREF
  int v32; // [rsp+A8h] [rbp+10h]

  v32 = a2;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v7 = a2;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v10 = (const IN6_ADDR *)(v3 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 176))(v3 + 8) != 1 )
    return 3221225485LL;
  if ( v7 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v4 = *(unsigned int **)(a1 + 32);
    if ( v4[1] < *v4 )
      return 3221225485LL;
    v11 = v4[3];
    v12 = v4[2];
    if ( (v12 != 16) != ((_DWORD)v11 != 16) )
      return 3221225485LL;
    if ( v12 > 16 )
      return 3221225485LL;
    if ( (int)v11 > 16 )
      return 3221225485LL;
    v13 = *((_BYTE *)v4 + 16);
    if ( v13 != 0xFF && v13 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v12 == 4 && (_DWORD)v11 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v14 = 0;
  }
  else
  {
    LOBYTE(v11) = 1;
    InterfaceForThread = (_BYTE *)IppFindInterfaceForThread(v9, 0LL, v11, v3);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v14 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v10);
  LocalAddress = AddressOnInterface;
  if ( AddressOnInterface )
  {
    if ( *(_DWORD *)(a1 + 48) != 1 && *(_DWORD *)(AddressOnInterface + 24) == v7 )
    {
      if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
      {
        v8 = -1073741790;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_50:
    IppDereferenceLocalAddress(LocalAddress);
    v8 = -1073741270;
    goto LABEL_20;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 1 )
    goto LABEL_51;
  if ( v7 != 1 )
    goto LABEL_30;
  v18 = *(_QWORD *)(v9 + 16);
  if ( *(_WORD *)(v18 + 4) != 2 )
    goto LABEL_30;
  v19 = *((_BYTE *)v4 + 16);
  if ( v19 == 0xFF )
    goto LABEL_30;
  v20 = *(unsigned __int16 *)(v18 + 6);
  if ( v19 != 8 * v20 )
  {
    CreateBroadcastAddress((__int64)v10, v19, 4u, InterfaceForThread[401] >> 7, &Buf2);
    if ( !memcmp(v10, &Buf2, v20) )
    {
LABEL_51:
      v8 = -1073741811;
      goto LABEL_20;
    }
  }
  v7 = v32;
LABEL_30:
  ScopeId = IppGetScopeId((__int64)InterfaceForThread, (__int64)v10);
  v22 = *(_QWORD *)InterfaceForThread;
  v23 = ScopeId;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL) == 23 )
    v24 = IN6_IS_ADDR_LOOPBACK(v10);
  else
    v24 = v10->u.Byte[0] == 127;
  if ( v24 && (v23 & 0xFFFFFFF) != *(_DWORD *)(v22 + 28) )
    goto LABEL_51;
  AddressInScope = IppFindAddressInScopeEx(v22, v23, v10);
  if ( AddressInScope )
  {
    LocalAddress = AddressInScope;
    goto LABEL_50;
  }
  v26 = *((_BYTE *)v4 + 25);
  v27 = *((_BYTE *)v4 + 16);
  if ( v26 == -1 )
    v26 = 0;
  if ( v27 == 0xFF )
    v28 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  else
    v28 = v27;
  v29 = v4[2];
  if ( v29 == 16 )
    LOBYTE(v30) = 17;
  else
    v30 = v4[3] | (16 * v29);
  LocalAddress = IppCreateLocalAddress(
                   v9,
                   (_DWORD)v10,
                   v7,
                   (_DWORD)InterfaceForThread,
                   v30,
                   *v4,
                   v4[1],
                   v28,
                   0LL,
                   1,
                   v26);
  if ( !LocalAddress )
  {
    v8 = -1073741670;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)(a1 + 56) = LocalAddress;
LABEL_20:
  if ( v14 )
    IppDereferenceInterface(InterfaceForThread);
  return v8;
}
