/*
 * XREFs of ?_TBStyleForPidl@CSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x18054ADE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSFToolbar::_TBStyleForPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  char v6; // al
  unsigned int v7; // ecx
  __int64 result; // rax

  v6 = *((_BYTE *)this + 368);
  v7 = 0;
  if ( v6 >= 0 )
    v7 = 32;
  *a5 = 0;
  *a3 = v7;
  *a6 = -1;
  result = 1LL;
  *a4 = 4;
  return result;
}
