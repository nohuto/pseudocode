/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800985AC
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18009866C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800991C8 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099CB8 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804D314C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804D33E0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800983D0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_LoadSession(const WCHAR *this)
{
  __int64 result; // rax
  char *v3; // rcx
  LPCWCH v4[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v4[0] = this;
    v4[1] = L"UEME_CTLSESSION";
    v3 = (char *)(this + 616);
    if ( (__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      result = CUADBLog::s_Read(v3, 0x64Cu, v4);
    else
      result = CUADBLog::s_Nrw3Info(v3, 1612LL, v4);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    else
    {
      if ( (this[1422] & 1) == 0 )
      {
        memset_0((void *)(this + 616), 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
      result = 0LL;
    }
    *((_DWORD *)this + 305) = 0;
  }
  return result;
}
