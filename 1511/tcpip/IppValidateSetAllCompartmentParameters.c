/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x1C015CEEC
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C015C9E0 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C015CEC4 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int *v4; // rax
  volatile signed __int32 *CompartmentById; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _DWORD *v9; // rcx

  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v4 = *(unsigned int **)(a1 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = IppFindCompartmentById(v3, *v4);
  v6 = *(_DWORD *)(a1 + 48);
  if ( !v6 )
  {
    if ( !CompartmentById )
      return 3221226021LL;
    goto LABEL_13;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( CompartmentById )
    {
      IppDereferenceCompartment((__int64)CompartmentById);
      return 3221226026LL;
    }
    return 3221225474LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( CompartmentById )
    {
LABEL_13:
      v9 = *(_DWORD **)(a1 + 32);
      if ( !v9 || (result = IppValidateCompartmentRwParameters(v9), (int)result >= 0) )
      {
        *(_QWORD *)(a1 + 56) = CompartmentById;
        return 0LL;
      }
      return result;
    }
    return 3221225474LL;
  }
  if ( v8 == 1 )
  {
    if ( CompartmentById )
      IppDereferenceCompartment((__int64)CompartmentById);
    return 3221225474LL;
  }
  if ( CompartmentById )
    IppDereferenceCompartment((__int64)CompartmentById);
  return 3221225485LL;
}
