/*
 * XREFs of BindCtx_ContainsInterruptableOplockRequest @ 0x18047CC50
 * Callers:
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_ContainsInterruptableOplockRequest(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    v3 = 16;
    v4 = 0LL;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 56LL))(a1, &v3) >= 0 )
      return v5 == -1;
  }
  return v1;
}
