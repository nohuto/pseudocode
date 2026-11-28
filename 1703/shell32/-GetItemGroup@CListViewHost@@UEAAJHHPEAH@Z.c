/*
 * XREFs of ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1803ADDC0
 * Callers:
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x1800C8370 (-GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x1800C88D4 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x180103D50 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 *     ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z @ 0x1803B07E0 (-_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800C5B74 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemGroup(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  int v8; // r12d
  __int64 result; // rax
  int *v10; // rcx
  int *v11; // rax
  int v12; // r15d
  int v13; // r14d
  int v14; // edi
  PVOID ItemPtr; // rax
  int v16; // [rsp+30h] [rbp-48h] BYREF

  *a4 = -1;
  v5 = *((_QWORD *)this + 133);
  v6 = 0;
  v8 = a2;
  if ( v5 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 56LL))(v5, a2, a3, &v16);
    if ( (int)result >= 0 )
    {
      v10 = (int *)*((_QWORD *)this + 21);
      if ( v10 )
        v6 = *v10;
      if ( v16 >= v6 )
        return 2147500037LL;
      else
        *a4 = v16;
    }
  }
  else
  {
    v11 = (int *)*((_QWORD *)this + 21);
    v12 = 0;
    if ( v11 )
      v13 = *v11;
    else
      v13 = 0;
    v14 = 0;
    do
    {
      if ( v14 >= v13 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 21), v14);
      v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( v8 < v12 )
        *a4 = v14;
      ++v14;
    }
    while ( *a4 == -1 );
    result = 2147500037LL;
    if ( *a4 != -1 )
      return 0LL;
  }
  return result;
}
