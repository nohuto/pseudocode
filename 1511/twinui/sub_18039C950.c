/*
 * XREFs of sub_18039C950 @ 0x18039C950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039C950(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int128 v4; // [rsp+0h] [rbp-18h]

  *(_QWORD *)&v4 = *(_QWORD *)a2;
  DWORD2(v4) = *(_DWORD *)(a2 + 8);
  result = *(unsigned int *)(a2 + 12);
  v3 = *(_QWORD *)(a1 + 88);
  HIDWORD(v4) = result;
  *(_OWORD *)(a1 + 32) = v4;
  if ( v3 )
  {
    result = *(unsigned int *)(a1 + 44);
    *(_OWORD *)(v3 + 32) = *(_OWORD *)(a1 + 32);
  }
  return result;
}
