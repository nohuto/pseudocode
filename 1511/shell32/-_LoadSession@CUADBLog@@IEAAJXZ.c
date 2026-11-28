/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008CEE4 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008E18C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008E7F4 (-LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

int __fastcall CUADBLog::_LoadSession(CUADBLog *this, const struct FNNRW3 *a2)
{
  int result; // eax
  char *v4; // rbx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  if ( *((_DWORD *)this + 305) )
  {
    v4 = (char *)this + 1224;
    v5[0] = this;
    v5[1] = L"UEME_CTLSESSION";
    result = CUASession::LoadFrom((CUADBLog *)((char *)this + 1224), a2, (struct NRWINFO *)v5);
    if ( result < 0 )
    {
      if ( (v4[1620] & 1) == 0 )
      {
        memset_0(v4 + 8, 0, 0x64CuLL);
        *((_DWORD *)v4 + 405) |= 3u;
      }
      result = 0;
    }
    *((_DWORD *)this + 305) = 0;
  }
  return result;
}
