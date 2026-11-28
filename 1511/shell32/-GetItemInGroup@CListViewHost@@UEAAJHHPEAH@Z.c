/*
 * XREFs of ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1804412D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemInGroup(CListViewHost *this, unsigned int a2, unsigned int a3, int *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int *v10; // rax
  int v11; // r14d
  int v12; // esi
  int v13; // ebx
  PVOID ItemPtr; // rax

  *a4 = -1;
  v4 = *((_QWORD *)this + 53);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v4 + 48LL))(
             *((_QWORD *)this + 53),
             a2,
             a3,
             a4);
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
