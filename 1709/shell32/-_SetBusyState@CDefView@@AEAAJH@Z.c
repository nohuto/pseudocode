/*
 * XREFs of ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x180055720
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800569D4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180056AE8 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_SetBusyState(CDefView *this, int a2)
{
  HRESULT v2; // ebx
  int v3; // eax
  BOOL v4; // edx
  unsigned int v5; // edi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v3 = *((_DWORD *)this + 202);
    v4 = v3 == 0;
    *((_DWORD *)this + 202) = v3 + 1;
    v5 = v4;
  }
  else
  {
    if ( (*((_DWORD *)this + 202))-- != 1 )
      return (unsigned int)v2;
    v4 = 1;
    v5 = 0;
  }
  if ( v4 )
  {
    v2 = IUnknown_QueryService(
           *((IUnknown **)this + 69),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &ppvOut);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
