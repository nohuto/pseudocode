/*
 * XREFs of IppValidateSetAllGlobalParameters @ 0x1C016589C
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C0165580 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppValidateGlobalRwParameters @ 0x1C00AD190 (IppValidateGlobalRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rsi
  int *v3; // rdi
  __int64 result; // rax
  int v5; // ecx
  int v6; // ecx

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(int **)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread()) != 1 )
    return 3221225506LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v5 = *(_DWORD *)(a1 + 48);
  if ( v5 && (v6 = v5 - 2) != 0 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  else
  {
    if ( !v2 )
      return 3221225485LL;
    result = IppValidateGlobalRwParameters(v3, v2);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a1 + 56) = v3;
      return 0LL;
    }
  }
  return result;
}
