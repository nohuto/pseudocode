/*
 * XREFs of ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800CC010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x18044CF24 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnCollectionChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, _QWORD, _QWORD); // rdi
  HWND v9; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-28h]
  unsigned int v13; // [rsp+34h] [rbp-24h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v7 == (char *)CListViewHost::OnCollectionChanged )
      CListViewHost::OnCollectionChanged(v6, a2, a3);
    else
      v7(v6, a2, a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v9 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CCollectionChangeEvent::`vftable';
    v12 = a3;
    v13 = a2;
    SendMessageW(v9, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
