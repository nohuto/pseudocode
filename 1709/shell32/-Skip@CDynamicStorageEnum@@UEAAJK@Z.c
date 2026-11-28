/*
 * XREFs of ?Skip@CDynamicStorageEnum@@UEAAJK@Z @ 0x180331520
 * Callers:
 *     ?Skip@CDynamicStorageEnum@@W7EAAJK@Z @ 0x180118900 (-Skip@CDynamicStorageEnum@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Skip(CDynamicStorageEnum *this, int a2)
{
  __int64 result; // rax
  int *v3; // rdx
  int v4; // r8d

  *((_DWORD *)this + 5) += a2;
  result = 0LL;
  v3 = *(int **)(*((_QWORD *)this + 3) + 32LL);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( *((_DWORD *)this + 5) > v4 )
  {
    if ( v3 )
      LODWORD(result) = *v3;
    *((_DWORD *)this + 5) = result;
    return 1LL;
  }
  return result;
}
