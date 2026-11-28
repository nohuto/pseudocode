/*
 * XREFs of ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800AE000
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180059AA0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x1803BDA68 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x1803BDBAC (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CItemEventSink::OnItemChanged(__int64 a1, unsigned int a2, struct IItem *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, char, struct IItem *); // rax
  HWND v9; // rcx
  LPARAM lParam[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-30h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7 = *(__int64 (__fastcall **)(__int64, char, struct IItem *))(*(_QWORD *)v6 + 24LL);
    if ( v7 == CListViewHost::OnItemChanged )
      CListViewHost::OnItemChanged(v6, a2, a3);
    else
      ((void (__fastcall *)(__int64, _QWORD, struct IItem *, _QWORD))v7)(v6, a2, a3, 0LL);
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
