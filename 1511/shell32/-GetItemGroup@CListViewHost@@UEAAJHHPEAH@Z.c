/*
 * XREFs of ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1804411D0
 * Callers:
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x180044E30 (-GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z.c)
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x1800CEF58 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 *     ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z @ 0x1804438A0 (-_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180445428 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetItemGroup(CListViewHost *this, unsigned int a2, unsigned int a3, int *a4)
{
  int v4; // edi
  __int64 v5; // r14
  __int64 result; // rax
  int *v10; // rcx
  int *v11; // rax
  int v12; // r15d
  int v13; // r14d
  int v14; // ebx
  PVOID ItemPtr; // rax
  int v16; // [rsp+20h] [rbp-48h] BYREF

  *a4 = -1;
  v4 = 0;
  v5 = *((_QWORD *)this + 53);
  if ( v5 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v5 + 56LL))(
               *((_QWORD *)this + 53),
               a2,
               a3,
               &v16);
    if ( (int)result >= 0 )
    {
      v10 = (int *)*((_QWORD *)this + 20);
      if ( v10 )
        v4 = *v10;
      if ( v16 >= v4 )
        return 2147500037LL;
      else
        *a4 = v16;
    }
  }
  else
  {
    v11 = (int *)*((_QWORD *)this + 20);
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
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v14);
      v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( (int)a2 < v12 )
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
