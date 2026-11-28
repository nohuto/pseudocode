/*
 * XREFs of ?GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z @ 0x1804708D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x180471050 (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetSortedItemBitmap(CStackComposer *this, unsigned int a2, HBITMAP *a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v7; // eax

  v3 = a2;
  result = 2147942487LL;
  if ( a2 < 3 && a3 )
  {
    v7 = CStackComposer::_Sort(this);
    if ( v7 < 0 || (unsigned int)v3 > v7 )
      *a3 = 0LL;
    else
      *a3 = (HBITMAP)*((_QWORD *)this + 3 * v3 + 1);
    return 0LL;
  }
  return result;
}
