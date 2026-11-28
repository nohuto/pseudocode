/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C0174FC0
 * Callers:
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0173C90 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0173CC0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppGetAddressSet @ 0x1C001C688 (IppGetAddressSet.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0020D2C (IppGetThreadCompartmentInfo.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020F54 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, PRTL_AVL_TABLE **a3)
{
  __int64 v3; // rax
  _RTL_BALANCED_LINKS **v5; // rsi
  __int64 v8; // r14
  int v9; // ecx
  int v10; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v13; // rdi
  PRTL_AVL_TABLE *AddressSet; // rax
  volatile signed __int32 *v15; // rcx
  int NextAddress; // ebx
  PRTL_AVL_TABLE *v17; // rdi
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v19; // rdi
  PRTL_AVL_TABLE *v20; // rax
  volatile signed __int32 *v21; // rcx
  int v22; // ebx
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v24; // rbp
  __int64 AddressOnInterface; // rax
  PRTL_AVL_TABLE *v26; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v27[24]; // [rsp+28h] [rbp-60h] BYREF

  v3 = *a1;
  v5 = (_RTL_BALANCED_LINKS **)a1[2];
  v26 = 0LL;
  v8 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v8, (__int64)v27);
  v9 = *((_DWORD *)a1 + 8);
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v5, 0, *((unsigned int *)a1 + 6));
    }
    InterfaceForThread = IppFindInterfaceForThread(v8, v27, 0, v5);
    v13 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      AddressSet = (PRTL_AVL_TABLE *)IppGetAddressSet((__int64)InterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v15, v5 + 1, AddressSet, &v26);
      IppDereferenceInterface((PVOID)v13);
      if ( NextAddress >= 0 )
      {
        v17 = v26;
        goto LABEL_9;
      }
    }
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v8, (__int64)v27, v5);
      v19 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      v20 = (PRTL_AVL_TABLE *)IppGetAddressSet((__int64)NextInterfaceForThread, a2);
      v22 = IppGetNextAddress(v21, 0LL, v20, &v26);
      *v5 = (_RTL_BALANCED_LINKS *)*((_QWORD *)v19 + 2);
      IppDereferenceInterface((PVOID)v19);
      if ( v22 >= 0 )
        goto LABEL_16;
    }
    v22 = -2147483622;
LABEL_16:
    v17 = v26;
  }
  else
  {
    v23 = IppFindInterfaceForThread(v8, v27, 1, v5);
    v24 = v23;
    if ( !v23 )
      return 3221226021LL;
    AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)v23, (__int64)(v5 + 1));
    v17 = (PRTL_AVL_TABLE *)AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        v22 = 0;
      }
      else
      {
        v22 = -1073741275;
        IppDereferenceLocalAddress(AddressOnInterface);
        v17 = 0LL;
      }
    }
    else
    {
      v22 = -1073741275;
    }
    IppDereferenceInterface((PVOID)v24);
  }
  if ( v22 < 0 )
    return (unsigned int)v22;
LABEL_9:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v5 = v17[1]->BalancedRoot.RightChild;
    memmove(v5 + 1, v17[2]->BalancedRoot.Parent, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *a3 = v17;
  return 0LL;
}
