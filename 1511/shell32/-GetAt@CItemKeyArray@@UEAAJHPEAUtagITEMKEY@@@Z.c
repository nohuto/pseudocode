/*
 * XREFs of ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x18050C370
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 */

__int64 __fastcall CItemKeyArray::GetAt(CItemKeyArray *this, int a2, struct tagITEMKEY *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int *v5; // r9

  v3 = 0;
  v4 = -2147467259;
  *(_QWORD *)a3 = 0LL;
  v5 = (int *)*((_QWORD *)this + 3);
  if ( v5 )
    v3 = *v5;
  if ( a2 < v3 )
    return !DSA_GetItem(*((HDSA *)this + 3), a2, a3) ? 0x80004005 : 0;
  return v4;
}
