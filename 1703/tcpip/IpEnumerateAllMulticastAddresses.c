/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C003E890
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C003A8A4 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AA70 (IppEnumerateInterfaceAddresses.c)
 *     IppGetThreadCompartmentInfo @ 0x1C003E68C (IppGetThreadCompartmentInfo.c)
 *     IppGetNextInterface @ 0x1C0076D20 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  int v1; // edx
  unsigned int v2; // edi
  int v3; // r14d
  int v5; // edx
  int v6; // r12d
  __int64 v7; // r15
  __int64 *v8; // r8
  volatile signed __int32 *i; // rax
  volatile signed __int32 *v10; // rbx
  __int64 *v12; // rdx
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+44h] [rbp-1Ch]

  v1 = a1[8];
  v2 = 0;
  v3 = 0;
  v13 = 0;
  if ( !v1 )
    return (unsigned int)-1073741822;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return (unsigned int)-1073741811;
    return (unsigned int)-1073741822;
  }
  v6 = a1[22];
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v7, (__int64)&v15);
  if ( v15 != -1 || v16 != 1 )
  {
    v8 = 0LL;
    goto LABEL_8;
  }
  v12 = 0LL;
LABEL_18:
  for ( i = (volatile signed __int32 *)IppGetNextInterface(v7, v12);
        ;
        i = IppGetNextInterfaceForThread(v7, (__int64)&v15, v8) )
  {
    v10 = i;
    if ( !i )
      break;
    v14 = *((_QWORD *)i + 2);
    if ( v6 )
    {
      v3 = IppEnumerateInterfaceAddresses((__int64)i, (PRTL_AVL_TABLE *)i + 84, 3, (__int64)a1, &v13);
      IppDereferenceInterface((PVOID)v10);
      v2 = v13;
      if ( v3 < 0 )
        break;
    }
    else
    {
      v2 += *((_DWORD *)i + 172);
      v13 = v2;
      IppDereferenceInterface((PVOID)i);
    }
    if ( v15 == -1 && v16 == 1 )
    {
      v12 = &v14;
      goto LABEL_18;
    }
    v8 = &v14;
LABEL_8:
    ;
  }
  a1[22] = v2;
  return (unsigned int)v3;
}
