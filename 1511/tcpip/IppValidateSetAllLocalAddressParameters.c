/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C008CB3C
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C008C7DC (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0060398 (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C007CB10 (IppFindAddressInScopeEx.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     CreateBroadcastAddress @ 0x1C008E6C0 (CreateBroadcastAddress.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // rdi
  _QWORD *v3; // r14
  unsigned int v4; // ebx
  __int64 v7; // r15
  IN6_ADDR *v8; // rbp
  int v9; // edx
  int v10; // r8d
  unsigned __int8 v11; // r9
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v13; // r14
  __int64 AddressOnInterface; // rax
  int v15; // r9d
  __int64 LocalAddress; // rcx
  __int64 v18; // rax
  unsigned int ScopeId; // eax
  __int64 v20; // r10
  unsigned int v21; // r9d
  BOOLEAN v22; // al
  __int64 AddressInScope; // rax
  unsigned __int8 v24; // al
  int v25; // edx
  int v26; // ecx
  int v27; // ecx
  unsigned __int8 v28; // cl
  unsigned int v29; // r12d
  char Buf2; // [rsp+80h] [rbp+8h] BYREF

  v2 = &IpDefaultLocalUnicastAddressRw;
  v3 = *(_QWORD **)(a1 + 16);
  v4 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = (IN6_ADDR *)(v3 + 1);
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(v7 + 176))(v3 + 1) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v2 = *(_DWORD **)(a1 + 32);
    if ( v2[1] < *v2 )
      return 3221225485LL;
    v9 = v2[2];
    v10 = v2[3];
    if ( (v9 != 16) != (v10 != 16) )
      return 3221225485LL;
    if ( v9 > 16 )
      return 3221225485LL;
    if ( v10 > 16 )
      return 3221225485LL;
    v11 = *((_BYTE *)v2 + 16);
    if ( v11 != 0xFF && v11 > 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) )
      return 3221225485LL;
    if ( v9 == 4 && v10 == 5 )
      return 3221225485LL;
  }
  InterfaceByLuid = IppFindInterfaceByLuid(v7, v3);
  v13 = (__int64)InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)InterfaceByLuid, (char *)v8);
    LocalAddress = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(a1 + 48) != 1 && *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
        {
          v4 = -1073741790;
          goto LABEL_18;
        }
        goto LABEL_17;
      }
      goto LABEL_43;
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 1
      || a2 == 1
      && (v18 = *(_QWORD *)(v7 + 16), *(_WORD *)(v18 + 4) == 2)
      && (v28 = *((_BYTE *)v2 + 16), v28 != 0xFF)
      && (v29 = *(unsigned __int16 *)(v18 + 6), v28 != 8 * v29)
      && (LOBYTE(v15) = *(_BYTE *)(v13 + 393) >> 7,
          CreateBroadcastAddress((_DWORD)v8, v28, 4, v15, (__int64)&Buf2),
          !memcmp(v8, &Buf2, v29)) )
    {
LABEL_44:
      v4 = -1073741811;
      goto LABEL_18;
    }
    ScopeId = IppGetScopeId((unsigned int *)v13, (__int64)v8);
    v20 = *(_QWORD *)v13;
    v21 = ScopeId;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v13 + 120LL) + 28LL) == 23 )
    {
      v22 = IN6_IS_ADDR_LOOPBACK(v8);
    }
    else
    {
      if ( v8->u.Byte[0] == 127 )
      {
LABEL_47:
        if ( (v21 & 0xFFFFFFF) != *(_DWORD *)(v20 + 12) )
          goto LABEL_44;
LABEL_25:
        AddressInScope = IppFindAddressInScopeEx(v20, v21, (char *)v8);
        if ( !AddressInScope )
        {
          v24 = *((_BYTE *)v2 + 16);
          if ( v24 == 0xFF )
            v25 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
          else
            v25 = v24;
          v26 = v2[2];
          if ( v26 == 16 )
            LOBYTE(v27) = 17;
          else
            v27 = v2[3] | (16 * v26);
          LocalAddress = IppCreateLocalAddress(v7, v8, a2, v13, v27, *v2, v2[1], v25, 0LL, 1);
          if ( !LocalAddress )
          {
            v4 = -1073741670;
            goto LABEL_18;
          }
LABEL_17:
          *(_QWORD *)(a1 + 56) = LocalAddress;
LABEL_18:
          IppDereferenceInterface((PVOID)v13);
          return v4;
        }
        LocalAddress = AddressInScope;
LABEL_43:
        IppDereferenceLocalAddress(LocalAddress);
        v4 = -1073741270;
        goto LABEL_18;
      }
      v22 = 0;
    }
    if ( !v22 )
      goto LABEL_25;
    goto LABEL_47;
  }
  return 3221226021LL;
}
