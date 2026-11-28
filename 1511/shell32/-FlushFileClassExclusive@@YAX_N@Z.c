/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800BB470
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800BB594 (-EnsureFileClassTables@@YA_NXZ.c)
 *     FlushFileClass @ 0x1800C9264 (FlushFileClass.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BFE28 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall FlushFileClassExclusive()
{
  CByteHashTable **v0; // rax
  int v1; // edx
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  CByteHashTable **v4; // rax
  int v5; // edx
  void *v6; // rbx
  HANDLE v7; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v8[1] = 0LL;
    v8[0] = sub_1800C0290;
    CByteHashTable::_RemoveCallback(*v0, v1, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v8);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v4, v5, 0LL, 0LL);
    v6 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v6 )
    {
      v7 = GetProcessHeap();
      HeapFree(v7, 0, v6);
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
}
