/*
 * XREFs of sub_1803944A0 @ 0x1803944A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803944A0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax

  v2 = 0;
  if ( *(_BYTE *)(a1 + 72) )
  {
    v3 = *(_QWORD *)(a1 + 64);
  }
  else
  {
    v3 = 0LL;
    v2 = -2147467259;
  }
  *a2 = v3;
  return v2;
}
