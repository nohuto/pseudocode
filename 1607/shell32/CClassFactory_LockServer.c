/*
 * XREFs of CClassFactory_LockServer @ 0x18025DBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassFactory_LockServer(__int64 a1, int a2)
{
  _DWORD *v2; // rax

  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 )
  {
    if ( a2 )
      ++*v2;
    else
      --*v2;
  }
  return 0LL;
}
