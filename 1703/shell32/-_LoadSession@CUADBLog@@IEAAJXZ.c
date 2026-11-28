/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180084CE4
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083ED0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180084D9C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008583C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180454678 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804548FC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180084B00 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
