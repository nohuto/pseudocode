/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x1800C5CE4
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800C5070 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x1800C69CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6D3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18045714C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804573D0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x1800C7E30 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v2; // eax
  int SessionId; // eax
  unsigned int (__fastcall *v6)(CUASession *__hidden); // rax

  v2 = *((_DWORD *)this + 20);
  *((_QWORD *)this + 9) = a2;
  if ( (v2 & 1) == 0 )
  {
    *(_QWORD *)((char *)this + 4) = 0LL;
    *((_DWORD *)this + 20) = v2 | 1;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *(_DWORD *)this = -1;
  }
  SessionId = *(_DWORD *)this;
  if ( *(_DWORD *)this == -1 )
    *((_DWORD *)this + 20) |= 2u;
  if ( SessionId < 0 )
  {
    v6 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a2 + 8LL);
    if ( v6 == CUASession::GetSessionId )
      SessionId = CUASession::GetSessionId(a2);
    else
      SessionId = ((__int64 (__fastcall *)(struct IUASession *, struct IUASession *, __int64))v6)(a2, a2, 0xFFFFFFFFLL);
  }
  *(_DWORD *)this = SessionId;
  return 0LL;
}
