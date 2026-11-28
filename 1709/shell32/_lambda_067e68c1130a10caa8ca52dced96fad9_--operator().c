/*
 * XREFs of _lambda_067e68c1130a10caa8ca52dced96fad9_::operator() @ 0x1801DF20C
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_067e68c1130a10caa8ca52dced96fad9___ @ 0x1801DE5F8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_067e68c1130a10caa8ca52dced96fad9___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_067e68c1130a10caa8ca52dced96fad9_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  unsigned int v4; // esi
  bool v5; // zf

  v1 = *a1;
  v2 = 0;
  v4 = -2147467259;
  if ( *(_DWORD *)(*a1 + 64) )
  {
    while ( 1 )
    {
      v5 = StrCmpICW((LPCWSTR)(*(_QWORD *)(v1 + 72) + 16LL + 536LL * v2), *(LPCWSTR *)a1[1]) == 0;
      v1 = *a1;
      if ( v5 )
        break;
      if ( ++v2 >= *(_DWORD *)(v1 + 64) )
        return v4;
    }
    v4 = 0;
    *(_OWORD *)*(_QWORD *)a1[2] = *(_OWORD *)(536LL * v2 + *(_QWORD *)(v1 + 72));
  }
  return v4;
}
