/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180083CC4
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083ED0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180454678 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804548FC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x1800864F0 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
