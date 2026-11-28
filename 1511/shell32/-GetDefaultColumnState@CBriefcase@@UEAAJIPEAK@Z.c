/*
 * XREFs of ?GetDefaultColumnState@CBriefcase@@UEAAJIPEAK@Z @ 0x1802F82A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcase::GetDefaultColumnState(CBriefcase *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax
  int v4; // ecx

  result = 2147942487LL;
  if ( a2 < 0xA )
  {
    v4 = *((_DWORD *)&unk_1806860F4 + 8 * a2) | 0x200;
    *a3 = v4;
    if ( a2 - 1 <= 1 )
      *a3 = v4 | 0x20;
    return 0LL;
  }
  return result;
}
