/*
 * XREFs of ?SetEnumRestriction@CFSFolder@@UEAAJKK@Z @ 0x1801BD6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::SetEnumRestriction(CFSFolder *this, int a2, int a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 124) = a2;
  result = 0LL;
  *((_DWORD *)this + 125) = a3;
  return result;
}
