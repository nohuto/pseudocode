/*
 * XREFs of IppValidateSetAllMfeParameters @ 0x1C01804F8
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C01802AC (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 */

__int64 __fastcall IppValidateSetAllMfeParameters(int a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6, int *a7)
{
  unsigned int v7; // ebx
  int v8; // ecx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v11; // rsi
  unsigned int v12; // eax
  volatile signed __int32 *InterfaceByIndex; // rax
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned int v16; // edx
  int v17; // r10d
  unsigned int v18; // ebp
  int *v19; // r11

  v7 = 0;
  v8 = a1 - 2;
  if ( !v8 )
  {
    if ( !a7 )
      return 3221225485LL;
    CompartmentById = IppFindCompartmentById(a2, a3);
    v11 = CompartmentById;
    if ( !CompartmentById )
      return 3221225485LL;
    if ( !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
      goto LABEL_8;
    v12 = a7[2];
    if ( v12 == -1 )
      goto LABEL_27;
    if ( v12 > 0x100 )
    {
LABEL_8:
      v7 = -1073741811;
LABEL_27:
      IppDereferenceCompartment((PVOID)v11);
      return v7;
    }
    if ( !v12 )
      goto LABEL_27;
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)v11, *a7);
    if ( InterfaceByIndex && *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 5) + 20LL) != 24 )
    {
      v14 = a7[2];
      v15 = 0LL;
      if ( !v14 )
        goto LABEL_25;
      v16 = 1;
      while ( 1 )
      {
        v17 = a7[2 * v15 + 3];
        if ( v17 == -1 || v17 == *a7 )
          break;
        v18 = v16;
        if ( v16 < v14 )
        {
          v19 = &a7[2 * v16 + 3];
          while ( v17 != *v19 )
          {
            ++v18;
            v19 += 2;
            if ( v18 >= v14 )
              goto LABEL_22;
          }
          break;
        }
LABEL_22:
        v15 = (unsigned int)(v15 + 1);
        ++v16;
        if ( (unsigned int)v15 >= v14 )
          goto LABEL_25;
      }
    }
    v7 = -1073741811;
LABEL_25:
    if ( InterfaceByIndex )
      IppDereferenceInterface((PVOID)InterfaceByIndex);
    goto LABEL_27;
  }
  if ( v8 != 1 )
    return 3221225485LL;
  return 0LL;
}
