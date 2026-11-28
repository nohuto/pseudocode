/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x1C0179250
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C0178BD0 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0179220 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  int v1; // esi
  __int64 v4; // rcx
  int *v5; // rax
  volatile signed __int32 *CompartmentById; // rax
  int v7; // ecx
  volatile signed __int32 *v8; // rbx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // edi
  _DWORD *v12; // rcx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(int **)(a1 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = IppFindCompartmentById(v4, *v5);
  v7 = *(_DWORD *)(a1 + 48);
  v8 = CompartmentById;
  if ( !v7 )
  {
    if ( !CompartmentById )
      return 3221226021LL;
    goto LABEL_13;
  }
  v9 = v7 - 1;
  if ( !v9 )
  {
    if ( CompartmentById )
    {
      v11 = -1073741270;
      goto LABEL_15;
    }
    return 3221225474LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( CompartmentById )
    {
LABEL_13:
      if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
      {
        v12 = *(_DWORD **)(a1 + 32);
        if ( v12 && (v1 = IppValidateCompartmentRwParameters(v12), v1 < 0) )
          IppDereferenceCompartment((PVOID)v8);
        else
          *(_QWORD *)(a1 + 56) = v8;
        return (unsigned int)v1;
      }
      v11 = -1073741275;
LABEL_15:
      IppDereferenceCompartment((PVOID)v8);
      return v11;
    }
    return 3221225474LL;
  }
  if ( v10 == 1 )
  {
    if ( CompartmentById )
      IppDereferenceCompartment((PVOID)CompartmentById);
    return 3221225474LL;
  }
  if ( CompartmentById )
    IppDereferenceCompartment((PVOID)CompartmentById);
  return 3221225485LL;
}
