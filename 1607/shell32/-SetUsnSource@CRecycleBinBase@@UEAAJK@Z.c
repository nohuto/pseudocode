/*
 * XREFs of ?SetUsnSource@CRecycleBinBase@@UEAAJK@Z @ 0x1801BC4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::SetUsnSource(CRecycleBinBase *this, int a2)
{
  *((_DWORD *)this + 30) = a2;
  return 0LL;
}
