/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C006065C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00605C0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0158D70 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0158DA0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceEx @ 0x1C0060398 (IppFindAddressOnInterfaceEx.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C0060A40 (IppGetNextInterfaceOnCompartment.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppGetAddressSet @ 0x1C0060B40 (IppGetAddressSet.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 CompartmentById; // rdi
  int v6; // r9d
  __int64 v8; // rsi
  __int64 v10; // r15
  __int64 v11; // rax
  void *v12; // rbp
  __int64 AddressOnInterface; // rax
  __int64 v14; // rdi
  int v15; // ebx
  int v17; // r9d
  __int64 InterfaceByLuid; // rax
  void *v19; // rbp
  __int64 AddressSet; // rax
  __int64 v21; // rcx
  int NextAddress; // ebx
  __int64 v23; // rax
  void *v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD v27[9]; // [rsp+20h] [rbp-48h] BYREF
  int v28; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+88h] [rbp+20h] BYREF

  v3 = *a1;
  CompartmentById = 0LL;
  v27[0] = 0LL;
  v6 = *((_DWORD *)a1 + 8);
  v8 = a1[2];
  v10 = *(_QWORD *)(v3 + 32);
  if ( v6 )
  {
    v17 = v6 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset((void *)a1[2], 0, *((unsigned int *)a1 + 6));
    }
    InterfaceByLuid = IppFindInterfaceByLuid(v10);
    v19 = (void *)InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      AddressSet = IppGetAddressSet(InterfaceByLuid, a2);
      NextAddress = IppGetNextAddress(v21, v8 + 8, AddressSet, v27);
      IppDereferenceInterface(v19);
      if ( NextAddress >= 0 )
      {
        v14 = v27[0];
        goto LABEL_8;
      }
    }
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v28, &v29);
    if ( v28 != -1 )
    {
      CompartmentById = IppFindCompartmentById(v10, v29);
      if ( !CompartmentById )
        return (unsigned int)-2147483622;
    }
    while ( 1 )
    {
      v23 = CompartmentById ? IppGetNextInterfaceOnCompartment(CompartmentById, v8) : IppGetNextInterface(v10, v8);
      v24 = (void *)v23;
      if ( !v23 )
        break;
      *(_QWORD *)v8 = *(_QWORD *)(v23 + 16);
      v25 = IppGetAddressSet(v23, a2);
      v15 = IppGetNextAddress(v26, 0LL, v25, v27);
      IppDereferenceInterface(v24);
      if ( v15 >= 0 )
        goto LABEL_21;
    }
    v15 = -2147483622;
LABEL_21:
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    v14 = v27[0];
  }
  else
  {
    v11 = IppFindInterfaceByLuid(*(_QWORD *)(v3 + 32));
    v12 = (void *)v11;
    if ( !v11 )
      return 3221226021LL;
    AddressOnInterface = IppFindAddressOnInterfaceEx(v11, (char *)(v8 + 8));
    v14 = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        v15 = 0;
      }
      else
      {
        v15 = -1073741275;
        IppDereferenceLocalAddress();
        v14 = 0LL;
      }
    }
    else
    {
      v15 = -1073741275;
    }
    IppDereferenceInterface(v12);
  }
  if ( v15 < 0 )
    return (unsigned int)v15;
LABEL_8:
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v8 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
    memmove((void *)(v8 + 8), **(const void ***)(v14 + 16), *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
  }
  *a3 = v14;
  return 0LL;
}
