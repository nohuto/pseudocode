/*
 * XREFs of IpGetAllIcmpParameters @ 0x1C009CE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetAllIcmpParameters(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  _OWORD *v3; // rax
  __int64 v4; // r8
  _OWORD *v5; // rdx
  __int128 v6; // xmm1

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 < 0 )
    return 3221225485LL;
  if ( v2 > 1 )
  {
    if ( v2 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 48) = 0;
  v3 = *(_OWORD **)(a1 + 56);
  if ( v3 )
  {
    v4 = 16LL;
    *(_DWORD *)(a1 + 64) = 2064;
    v5 = (_OWORD *)(v1 + 18152);
    do
    {
      *v3 = *v5;
      v3[1] = v5[1];
      v3[2] = v5[2];
      v3[3] = v5[3];
      v3[4] = v5[4];
      v3[5] = v5[5];
      v3[6] = v5[6];
      v3 += 8;
      v6 = v5[7];
      v5 += 8;
      *(v3 - 1) = v6;
      --v4;
    }
    while ( v4 );
    *v3 = *v5;
  }
  *(_DWORD *)(a1 + 80) = 0;
  return 0LL;
}
