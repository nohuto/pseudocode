/*
 * XREFs of sub_1804858B0 @ 0x1804858B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180485840 @ 0x180485840 (sub_180485840.c)
 */

__int64 __fastcall sub_1804858B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(a3 + 16) = 0;
  result = sub_180485840(a1 - 40);
  if ( (_BYTE)result )
  {
    *v4 = 1;
    result = *(_QWORD *)(v6 + 376);
    if ( *(_DWORD *)result <= 1u )
    {
      *(_OWORD *)v5 = xmmword_1806B3278;
      result = 7LL;
      *(_DWORD *)(v5 + 16) = 7;
    }
  }
  else
  {
    *v4 = 0;
  }
  return result;
}
