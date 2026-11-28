/*
 * XREFs of ?Skip@CEnumChildIDListArray@@UEAAJK@Z @ 0x1801C9350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumChildIDListArray::Skip(CEnumChildIDListArray *this, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = a2 + *((_DWORD *)this + 9);
  if ( *((_DWORD *)this + 8) < v2 )
    v2 = *((_DWORD *)this + 8);
  result = 0LL;
  *((_DWORD *)this + 9) = v2;
  return result;
}
