/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18009816C
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098898 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099CB8 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099D84 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804D314C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804D33E0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x18009A180 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
