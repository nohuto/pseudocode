/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C005263C
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C0052E74 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, _WORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  _WORD *v6; // r10
  unsigned __int64 v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax

  result = 0LL;
  *a3 = 0;
  v6 = a2;
  if ( a1 && a2 )
  {
    v7 = 16LL * a1;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = 0;
      while ( (unsigned __int16)(*v6 + 2) >= *v6 )
      {
        v9 = v7;
        v10 = v7 + (unsigned __int16)(*v6 + 2);
        v11 = -1;
        if ( v10 >= (unsigned int)v7 )
          v11 = v7 + (unsigned __int16)(*v6 + 2);
        LODWORD(v7) = v11;
        result = v10 < v9 ? 0xC0000095 : 0;
        if ( v10 < v9 )
          return result;
        ++v8;
        v6 += 8;
        if ( v8 >= a1 )
        {
          *a3 = v7;
          return result;
        }
      }
    }
    return 3221225621LL;
  }
  return result;
}
