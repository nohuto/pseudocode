/*
 * XREFs of IppValidateSetAllMfeParameters @ 0x1C0162E24
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0162C08 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IppValidateSetAllMfeParameters(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  int v8; // ecx
  volatile signed __int32 *CompartmentById; // rsi
  unsigned int v11; // eax
  _QWORD *InterfaceByIndex; // rax
  unsigned int v13; // r9d
  __int64 v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // r10d
  unsigned int v17; // ebp
  unsigned int *v18; // r11

  v7 = 0;
  v8 = a1 - 2;
  if ( !v8 )
  {
    if ( !a7 )
      return 3221225485LL;
    CompartmentById = IppFindCompartmentById(a2, a3);
    if ( !CompartmentById )
      return 3221225485LL;
    v11 = a7[2];
    if ( v11 == -1 )
      goto LABEL_26;
    if ( v11 > 0x100 )
    {
      v7 = -1073741811;
LABEL_26:
      IppDereferenceCompartment((__int64)CompartmentById);
      return v7;
    }
    if ( !v11 )
      goto LABEL_26;
    InterfaceByIndex = (_QWORD *)IppFindInterfaceByIndex((__int64)CompartmentById, *a7);
    if ( InterfaceByIndex && *(_DWORD *)(InterfaceByIndex[5] + 20LL) != 24 )
    {
      v13 = a7[2];
      v14 = 0LL;
      if ( !v13 )
        goto LABEL_24;
      v15 = 1;
      while ( 1 )
      {
        v16 = a7[2 * v14 + 3];
        if ( v16 == -1 || v16 == *a7 )
          break;
        v17 = v15;
        if ( v15 < v13 )
        {
          v18 = &a7[2 * v15 + 3];
          while ( v16 != *v18 )
          {
            ++v17;
            v18 += 2;
            if ( v17 >= v13 )
              goto LABEL_21;
          }
          break;
        }
LABEL_21:
        v14 = (unsigned int)(v14 + 1);
        ++v15;
        if ( (unsigned int)v14 >= v13 )
          goto LABEL_24;
      }
    }
    v7 = -1073741811;
LABEL_24:
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
    goto LABEL_26;
  }
  if ( v8 != 1 )
    return 3221225485LL;
  return 0LL;
}
