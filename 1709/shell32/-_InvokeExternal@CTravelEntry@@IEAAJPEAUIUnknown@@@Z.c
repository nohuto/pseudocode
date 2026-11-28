/*
 * XREFs of ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x1803166B4
 * Callers:
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x180315840 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z @ 0x180316C14 (-_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z.c)
 */

__int64 __fastcall CTravelEntry::_InvokeExternal(CTravelEntry *this, struct IUnknown *a2)
{
  HWND v4; // rdi
  int v5; // eax
  unsigned int v6; // edi
  CTravelEntry *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  HWND phwnd; // [rsp+30h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-41h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+70h] [rbp-9h] BYREF
  int v15; // [rsp+74h] [rbp-5h] BYREF
  RECT rcNormalPosition; // [rsp+78h] [rbp-1h]

  phwnd = 0LL;
  IUnknown_GetWindow(a2, &phwnd);
  memset_0(&v15, 0, 0x38uLL);
  v15 = 0;
  v4 = phwnd;
  v14 = 60;
  if ( phwnd )
  {
    memset_0(&wndpl.flags, 0, 0x28uLL);
    wndpl.length = 44;
    GetWindowPlacement(v4, &wndpl);
    v5 = 1;
    if ( wndpl.showCmd == 3 )
      v5 = 5;
    v15 = v5;
    rcNormalPosition = wndpl.rcNormalPosition;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13), &v14);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 12) + 112LL))(
         *((_QWORD *)this + 12),
         4LL,
         0LL);
  if ( IUnknown_QueryService(a2, &IID_IWebBrowserApp, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 328LL))(ppvOut, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CTravelEntry::_UpdateTravelLog(v7, a2, v8, v9);
  return v6;
}
