/*
 * XREFs of ?Skip@CDynamicStorageEnum@@UEAAJK@Z @ 0x1803C7430
 * Callers:
 *     ?Skip@CDynamicStorageEnum@@W7EAAJK@Z @ 0x1801B9150 (-Skip@CDynamicStorageEnum@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Skip(CDynamicStorageEnum *this, int a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  int *v5; // rcx
  int v6; // ecx
  _DWORD *v7; // rcx

  *((_DWORD *)this + 5) += a2;
  v3 = *((_QWORD *)this + 3);
  result = 0LL;
  v5 = *(int **)(v3 + 32);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( *((_DWORD *)this + 5) > v6 )
  {
    v7 = *(_DWORD **)(v3 + 32);
    if ( v7 )
      LODWORD(result) = *v7;
    *((_DWORD *)this + 5) = result;
    return 1LL;
  }
  return result;
}
