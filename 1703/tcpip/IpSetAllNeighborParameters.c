/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C0167440
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C003A8A4 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C003E68C (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C004809C (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppResetNeighbors @ 0x1C0167E40 (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(unsigned int *a1)
{
  unsigned int v1; // r14d
  unsigned int v3; // ebx
  _QWORD *v4; // rbp
  _BYTE *v5; // r12
  __int64 v6; // rdi
  __int64 v8; // rdx
  _BYTE *v9; // r15
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rax
  __int64 *v13; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v15; // rdi
  __int64 *i; // r8
  volatile signed __int32 *NextInterfaceForThread; // rsi
  __int64 v18; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v19[24]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-58h] BYREF

  v1 = a1[12];
  memset(v20, 0, sizeof(v20));
  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)a1 + 2);
  v5 = (_BYTE *)*((_QWORD *)a1 + 4);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( a1[13] )
    return 3221225474LL;
  IppGetThreadCompartmentInfo(*(_QWORD *)(*(_QWORD *)a1 + 32LL), (__int64)v19);
  if ( v1 != 4 )
  {
LABEL_6:
    v9 = v20;
    if ( a1[10] )
      v9 = v5;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v6, v4, v4 + 1);
    v11 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      if ( IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), v19, 1) )
      {
        v3 = IppSetAllNeighborParametersHelper(v11, v4 + 2, v9, v1);
        goto LABEL_27;
      }
      goto LABEL_10;
    }
    return 3221226021LL;
  }
  v8 = a1[6];
  if ( v8 == *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_6;
  }
  if ( (_DWORD)v8 != 16 )
  {
    if ( (_DWORD)v8 == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread(v6, v19, 1, v4);
      v15 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface((PVOID)v15);
    }
    else
    {
      if ( (_DWORD)v8 )
        return 3221225485LL;
      for ( i = 0LL; ; i = &v18 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v6, (__int64)v19, i);
        if ( !NextInterfaceForThread )
          break;
        v18 = *((_QWORD *)NextInterfaceForThread + 2);
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
      }
    }
    return 0LL;
  }
  v12 = IppFindSubInterfaceByLuid(v6, v4, v4 + 1);
  v11 = v12;
  if ( !v12 )
    return 3221226021LL;
  v13 = (__int64 *)*((_QWORD *)v12 + 1);
  if ( IppIsCompartmentAccessibleByThread(*v13, v19, 1) )
  {
    IppResetNeighbors(v13, v11);
    goto LABEL_27;
  }
LABEL_10:
  v3 = -1073741275;
LABEL_27:
  IppDereferenceSubInterface((PVOID)v11);
  return v3;
}
