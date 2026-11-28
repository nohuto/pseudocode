/*
 * XREFs of IppValidateSetAllGlobalParameters @ 0x1C014E5F4
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C014E340 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppValidateGlobalRwParameters @ 0x1C008FF30 (IppValidateGlobalRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  int *v4; // rdi
  int v5; // edx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = *(int **)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v3 && (v5 = v3 - 2) != 0 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  else
  {
    if ( !v2 )
      return 3221225485LL;
    result = IppValidateGlobalRwParameters(v4, v2);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a1 + 56) = v4;
      return 0LL;
    }
  }
  return result;
}
