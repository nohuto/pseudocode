/*
 * XREFs of EQoSpGetPolicyProfile @ 0x1C01F2CE8
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1C01F2E54 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpGetPolicyProfile(_DWORD *a1, __int16 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a1 + *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( v3 )
  {
    while ( (unsigned int)(v3 - v2) <= a1[2] )
    {
      if ( *(_WORD *)v3 == a2 )
        return v3;
      v4 = *(_QWORD *)(v3 + 8);
      if ( !v4 )
        break;
      v3 = v4 + v2;
      if ( !(v4 + v2) )
        return v3;
    }
    return 0LL;
  }
  return v3;
}
