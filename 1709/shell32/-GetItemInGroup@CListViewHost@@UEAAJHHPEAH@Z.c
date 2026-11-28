/*
 * XREFs of ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1803B1DA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085314 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemInGroup(CListViewHost *this, int a2, int a3, int *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  int *v10; // rax
  int v11; // r14d
  int v12; // esi
  int v13; // ebx
  PVOID ItemPtr; // rax

  *a4 = -1;
  v5 = *((_QWORD *)this + 132);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  v10 = (int *)*((_QWORD *)this + 20);
  v11 = 0;
  if ( v10 )
    v12 = *v10;
  else
    v12 = 0;
  v13 = 0;
  do
  {
    if ( v13 >= v12 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v13);
    if ( v13 == a2 )
      *a4 = v11 + a3;
    v11 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
    ++v13;
  }
  while ( *a4 == -1 );
  result = 2147500037LL;
  if ( *a4 != -1 )
    return 0LL;
  return result;
}
