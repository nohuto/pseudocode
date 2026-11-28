/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C01624D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020E70 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0021664 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0022D94 (IppFindSubInterfaceByLuid.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppResetNeighbors @ 0x1C016300C (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 *a1)
{
  unsigned int v1; // r15d
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  char *v5; // r13
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v9; // rdx
  char *v10; // r12
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rax
  __int64 *v14; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v16; // rdi
  __int64 *i; // r8
  volatile signed __int32 *NextInterfaceForThread; // rsi
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20[3]; // [rsp+28h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+41h] [rbp-2Fh]
  __int64 v23; // [rsp+49h] [rbp-27h]
  __int64 v24; // [rsp+51h] [rbp-1Fh]
  int v25; // [rsp+59h] [rbp-17h]
  __int16 v26; // [rsp+5Dh] [rbp-13h]
  char v27; // [rsp+5Fh] [rbp-11h]

  v1 = *((_DWORD *)a1 + 12);
  v2 = (_QWORD *)a1[2];
  v3 = 0;
  v5 = (char *)a1[4];
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v6 = *a1;
  v21 = 0;
  v7 = *(_QWORD *)(v6 + 32);
  if ( *((_DWORD *)a1 + 13) )
    return 3221225474LL;
  IppGetThreadCompartmentInfo(*(_QWORD *)(v6 + 32), (__int64)v20);
  if ( v1 != 4 )
  {
LABEL_6:
    v10 = &v21;
    if ( *((_DWORD *)a1 + 10) )
      v10 = v5;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v7, v2, v2 + 1);
    v12 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      if ( IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), v20, 1) )
      {
        v3 = IppSetAllNeighborParametersHelper(v12, v2 + 2, v10, v1);
        goto LABEL_27;
      }
      goto LABEL_10;
    }
    return 3221226021LL;
  }
  v9 = *((unsigned int *)a1 + 6);
  if ( v9 == *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_6;
  }
  if ( (_DWORD)v9 != 16 )
  {
    if ( (_DWORD)v9 == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread(v7, v20, 1, v2);
      v16 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface((PVOID)v16);
    }
    else
    {
      if ( (_DWORD)v9 )
        return 3221225485LL;
      for ( i = 0LL; ; i = &v19 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)v20, i);
        if ( !NextInterfaceForThread )
          break;
        v19 = *((_QWORD *)NextInterfaceForThread + 2);
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
      }
    }
    return 0LL;
  }
  v13 = IppFindSubInterfaceByLuid(v7, v2, v2 + 1);
  v12 = v13;
  if ( !v13 )
    return 3221226021LL;
  v14 = (__int64 *)*((_QWORD *)v13 + 1);
  if ( IppIsCompartmentAccessibleByThread(*v14, v20, 1) )
  {
    IppResetNeighbors(v14, v12);
    goto LABEL_27;
  }
LABEL_10:
  v3 = -1073741275;
LABEL_27:
  IppDereferenceSubInterface((PVOID)v12);
  return v3;
}
