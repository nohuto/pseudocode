/*
 * XREFs of ?OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x18007EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180059CE0 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1803BDA38 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnGetCountDone(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, unsigned int); // rax
  HWND v10; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  unsigned int v13; // [rsp+40h] [rbp-28h]
  unsigned int v14; // [rsp+44h] [rbp-24h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int))(*(_QWORD *)v7 + 32LL);
    if ( v8 == CListViewHost::OnGetCountDone )
      CListViewHost::OnGetCountDone(v7, a2);
    else
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))v8)(v7, a2, 0LL, a4);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v10 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CGetCountDoneEvent::`vftable';
    v13 = a2;
    v14 = a4;
    SendMessageW(v10, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
