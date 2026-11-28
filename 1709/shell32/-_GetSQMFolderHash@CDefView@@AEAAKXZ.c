/*
 * XREFs of ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x1801D10E8
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800511E0 (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 * Callees:
 *     _CalculateHashKey @ 0x1800774A4 (_CalculateHashKey.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetSQMFolderHash(CDefView *this)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147647488LL,
         &pv) >= 0 )
  {
    v1 = CalculateHashKey((unsigned __int16 *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v1;
}
