/*
 * XREFs of ?GetInheritFlags@CDefView@@UEAAJPEAW4IHVS_FLAGS@@@Z @ 0x1800D2B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetInheritFlags(CDefView *this, enum IHVS_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 179);
  return 0LL;
}
