/*
 * XREFs of IpSetAllGlobalParameters @ 0x1C015B2E0
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllGlobalParameters @ 0x1C015B400 (IppCommitSetAllGlobalParameters.c)
 *     IppValidateSetAllGlobalParameters @ 0x1C015B5FC (IppValidateSetAllGlobalParameters.c)
 */

__int64 __fastcall IpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  __int64 v3; // rbx
  int v4; // edx
  int v5; // edx

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0;
  v3 = a1;
  if ( !v1 )
  {
    v2 = IppValidateSetAllGlobalParameters();
    if ( (v2 & 0x80000000) != 0 )
      return v2;
    a1 = v3;
    goto LABEL_10;
  }
  v4 = v1 - 1;
  if ( !v4 )
    return (unsigned int)IppValidateSetAllGlobalParameters();
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_10:
    IppCommitSetAllGlobalParameters(a1);
    return v2;
  }
  if ( v5 == 1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  else
    return (unsigned int)-1073741811;
  return v2;
}
