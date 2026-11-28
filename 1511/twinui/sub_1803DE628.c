/*
 * XREFs of sub_1803DE628 @ 0x1803DE628
 * Callers:
 *     sub_1803DAB60 @ 0x1803DAB60 (sub_1803DAB60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DE628(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // r10
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // xmm0_4
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 2;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v5 = a1[1];
    a1[1] = a2[1];
    a2[1] = v5;
    v6 = a2 + 2;
    if ( a1 + 2 != a2 + 2 )
    {
      v7 = *v3;
      *v3 = *v6;
      *v6 = v7;
      v8 = v3[1];
      v3[1] = a2[3];
      a2[3] = v8;
      v9 = v3[2];
      v3[2] = a2[4];
      a2[4] = v9;
    }
    v10 = a1[5];
    a1[5] = a2[5];
    a2[5] = v10;
    v11 = a1[6];
    a1[6] = a2[6];
    a2[6] = v11;
    v12 = *((_DWORD *)a1 + 14);
    result = *((unsigned int *)a2 + 14);
    *((_DWORD *)a1 + 14) = result;
    *((_DWORD *)a2 + 14) = v12;
  }
  return result;
}
