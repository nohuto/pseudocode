/*
 * XREFs of sub_18004DD4C @ 0x18004DD4C
 * Callers:
 *     sub_18004C840 @ 0x18004C840 (sub_18004C840.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004DD4C(__int64 a1)
{
  unsigned int v1; // edx
  PROPERTYKEY **v2; // r9
  int v3; // r8d
  PROPERTYKEY *v4; // r10
  __int64 v6; // rax

  v1 = 0;
  v2 = &off_18063A5D0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( (*v2)->pid == *(_DWORD *)(a1 + 16) )
    {
      v6 = *(_QWORD *)&v4->fmtid.Data1 - *(_QWORD *)a1;
      if ( *(_QWORD *)&v4->fmtid.Data1 == *(_QWORD *)a1 )
        v6 = *(_QWORD *)v4->fmtid.Data4 - *(_QWORD *)(a1 + 8);
      if ( !v6 )
        break;
    }
    ++v3;
    v2 += 2;
    if ( (unsigned __int64)v3 >= 0x2B )
      return v1;
  }
  return *((unsigned int *)&off_18063A5D0 + 4 * v3 + 2);
}
