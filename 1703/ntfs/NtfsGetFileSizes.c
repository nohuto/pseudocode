/*
 * XREFs of NtfsGetFileSizes @ 0x1C0195E98
 * Callers:
 *     NtfsFillStatInfo @ 0x1C0195A18 (NtfsFillStatInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetFileSizes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r8
  __int64 result; // rax

  v5 = 0LL;
  if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 512) + 4LL) == 128 )
  {
    *a4 = *(_QWORD *)(a3 + 272);
    result = *(_QWORD *)(a3 + 264);
    a4[1] = *(_QWORD *)(result + 8);
  }
  else
  {
    if ( a1 )
    {
      if ( *(_QWORD *)(a1 + 56) == a2 )
        v5 = 1LL;
    }
    return NtfsGetScbFileSizes(a2, a4, v5);
  }
  return result;
}
