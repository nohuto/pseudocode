/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C0055C90
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C0056504 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, _WORD *a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  _WORD *v6; // r10
  unsigned __int64 v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // edx
  int v14; // eax

  v3 = 0;
  *a3 = 0;
  v6 = a2;
  if ( !a1 || !a2 )
    return 0LL;
  v7 = 16LL * a1;
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = 16 * a1;
  v9 = v7 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v7 > 0xFFFFFFFF )
    return v9;
  if ( !a1 )
  {
LABEL_13:
    *a3 = v8;
    return v9;
  }
  while ( 1 )
  {
    v11 = v8;
    if ( (unsigned __int16)(*v6 + 2) < *v6 )
      return 3221225621LL;
    v12 = v8;
    v13 = v8 + (unsigned __int16)(*v6 + 2);
    v14 = -1;
    if ( v13 >= v8 )
      v14 = v8 + (unsigned __int16)(*v6 + 2);
    v8 = v14;
    v9 = v13 < v12 ? 0xC0000095 : 0;
    if ( v13 < v11 )
      return v9;
    ++v3;
    v6 += 8;
    if ( v3 >= a1 )
      goto LABEL_13;
  }
}
