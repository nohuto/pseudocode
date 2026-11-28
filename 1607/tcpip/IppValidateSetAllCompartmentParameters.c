/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x1C0168BE4
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C0168650 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0168BBC (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  int v1; // esi
  __int64 v4; // rcx
  unsigned int *v5; // rax
  void *CompartmentById; // rax
  int v7; // ecx
  void *v8; // rbx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // edi
  _DWORD *v12; // rcx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned int **)(a1 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = (void *)IppFindCompartmentById(v4, *v5);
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
          IppDereferenceCompartment(v8);
        else
          *(_QWORD *)(a1 + 56) = v8;
        return (unsigned int)v1;
      }
      v11 = -1073741275;
LABEL_15:
      IppDereferenceCompartment(v8);
      return v11;
    }
    return 3221225474LL;
  }
  if ( v10 == 1 )
  {
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    return 3221225474LL;
  }
  if ( CompartmentById )
    IppDereferenceCompartment(CompartmentById);
  return 3221225485LL;
}
