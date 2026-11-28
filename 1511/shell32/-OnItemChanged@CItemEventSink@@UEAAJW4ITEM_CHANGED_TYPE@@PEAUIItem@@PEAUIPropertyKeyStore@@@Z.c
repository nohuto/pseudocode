/*
 * XREFs of ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800E8660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800E8FA0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x18044D064 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x18044D218 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CItemEventSink::OnItemChanged(__int64 a1, unsigned int a2, struct IItem *a3)
{
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, _QWORD, struct IItem *, _QWORD); // rdi
  HWND v9; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-30h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7 = *(void (__fastcall **)(__int64, _QWORD, struct IItem *, _QWORD))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v7 == (char *)CListViewHost::OnItemChanged )
      CListViewHost::OnItemChanged(v6, a2, a3, 0LL);
    else
      v7(v6, a2, a3, 0LL);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *(struct IItemEventSink **)(a1 + 32), a3);
    v9 = *(HWND *)(a1 + 16);
    lParam[0] = (LPARAM)&CItemChangedEvent::`vftable';
    v11 = a2;
    SendMessageW(v9, 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}
