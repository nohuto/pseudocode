/*
 * XREFs of ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z @ 0x1803BE130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x1803BDA68 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x1803BDBAC (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CItemEventSink::OnCancelled(CItemEventSink *this, struct IItem *a2)
{
  HWND v4; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IItem *))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *((struct IItemEventSink **)this + 4), a2);
    v4 = (HWND)*((_QWORD *)this + 2);
    lParam[0] = (LPARAM)&CItemCancelEvent::`vftable';
    SendMessageW(v4, 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}
