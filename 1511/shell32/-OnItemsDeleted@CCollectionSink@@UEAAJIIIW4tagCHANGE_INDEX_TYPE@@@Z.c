/*
 * XREFs of ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180043DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x18044CF24 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnItemsDeleted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, _QWORD, _QWORD, _QWORD, int); // rdi
  HWND v12; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h]
  unsigned int v15; // [rsp+40h] [rbp-58h]
  unsigned int v16; // [rsp+44h] [rbp-54h]
  unsigned int v17; // [rsp+48h] [rbp-50h]
  int v18; // [rsp+4Ch] [rbp-4Ch]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v9 + 56LL);
    if ( (char *)v10 == (char *)CListViewHost::OnItemsDeleted )
      CListViewHost::OnItemsDeleted(v9, a2, a3, a4, a5);
    else
      v10(v9, a2, a3, a4, a5);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v12 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CItemsDeletedEvent::`vftable';
    v15 = a2;
    v16 = a3;
    v17 = a4;
    v18 = a5;
    SendMessageW(v12, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 0LL;
}
