/*
 * XREFs of _lambda_067e68c1130a10caa8ca52dced96fad9_::operator() @ 0x1801DD91C
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_067e68c1130a10caa8ca52dced96fad9___ @ 0x1801DCD08 (CSRWLockResourceGuardBase--ExecuteReader__lambda_067e68c1130a10caa8ca52dced96fad9___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_067e68c1130a10caa8ca52dced96fad9_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx
  unsigned int v4; // esi

  v1 = *a1;
  v2 = 0;
  v4 = -2147467259;
  if ( *(_DWORD *)(*a1 + 64) )
  {
    while ( StrCmpICW((LPCWSTR)(*(_QWORD *)(v1 + 72) + 16LL + 536LL * v2), *(LPCWSTR *)a1[1]) )
    {
      v1 = *a1;
      if ( ++v2 >= *(_DWORD *)(*a1 + 64) )
        return v4;
    }
    v4 = 0;
    *(_OWORD *)*(_QWORD *)a1[2] = *(_OWORD *)(536LL * v2 + *(_QWORD *)(*a1 + 72));
  }
  return v4;
}
