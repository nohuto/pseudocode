/*
 * XREFs of LfsFindCurrentAvail @ 0x1C00FCFC0
 * Callers:
 *     LfsSetBaseLsnPriv @ 0x1C00FCF60 (LfsSetBaseLsnPriv.c)
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C013930C (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsFindCurrentAvail(__int64 a1)
{
  int v1; // r11d
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // [rsp+8h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 428);
  v3 = *(_QWORD *)(a1 + 64);
  if ( (v1 & 4) != 0 )
  {
    result = *(_QWORD *)(a1 + 392);
    *(_QWORD *)(a1 + 400) = result;
  }
  else
  {
    if ( (v1 & 0x20) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 272);
      LODWORD(v8) = *(_DWORD *)(a1 + 48) & v8;
      v4 = v8;
    }
    v5 = a1 + 144;
    if ( *(_QWORD *)v5 != v5 )
    {
      v3 = -*(_DWORD *)(a1 + 40) & (*(_QWORD *)(*(_QWORD *)v5 + 16LL)
                                  + *(unsigned int *)(*(_QWORD *)v5 + 40LL)
                                  + (__int64)(*(_DWORD *)(a1 + 40) - 1));
      if ( v3 >= *(_QWORD *)(a1 + 32) )
        v3 = *(_QWORD *)(a1 + 56);
    }
    if ( (v1 & 0x10) != 0 )
    {
      result = v3 + *(unsigned int *)(a1 + 40);
    }
    else if ( v3 == *(_QWORD *)(a1 + 56) )
    {
      result = *(_QWORD *)(a1 + 32);
    }
    else
    {
      result = v3;
    }
    if ( v4 == result )
    {
      *(_QWORD *)(a1 + 400) = 0LL;
    }
    else
    {
      if ( v4 >= result )
        v7 = v4 - result;
      else
        v7 = v4 + *(_QWORD *)(a1 + 376) - result;
      result = *(unsigned int *)(a1 + 408);
      *(_QWORD *)(a1 + 400) = result * (v7 >> *(_DWORD *)(a1 + 52));
    }
  }
  return result;
}
