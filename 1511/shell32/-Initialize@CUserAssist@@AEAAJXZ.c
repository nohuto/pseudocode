/*
 * XREFs of ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008BF98
 * Callers:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x1800D7CD8 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 * Callees:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B918 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008E18C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?GetUASettings@@YAXXZ @ 0x18009044C (-GetUASettings@@YAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x1804CEBA0 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

__int64 __fastcall CUserAssist::Initialize(CUserAssist *this)
{
  HANDLE MutexW; // rax
  int v3; // edi
  unsigned int v4; // ebx
  const struct _GUID **v5; // r14
  CUADBLog **v6; // rsi
  int UALogger; // eax
  int v8; // ecx
  unsigned int i; // ebx
  int *v10; // rdx
  int v12; // [rsp+20h] [rbp-28h] BYREF

  GetUASettings();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  v3 = 0;
  *((_QWORD *)this + 3) = MutexW;
  if ( !MutexW )
    v3 = -2147467259;
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = (const struct _GUID **)&g_rgUALogInfo;
    v6 = (CUADBLog **)&g_uempDbLog;
    while ( v3 >= 0 )
    {
      UALogger = GetUALogger(v4, *v5, (struct CUADBLog **)&(&g_uempDbLog)[v4]);
      ++v4;
      v5 += 4;
      v3 = UALogger;
      if ( v4 >= 9 )
      {
        if ( UALogger >= 0 && !byte_180707C58 )
        {
          v12 = 0;
          for ( i = 0; i < 9; ++i )
          {
            if ( i != 2 )
            {
              v10 = &v12;
              if ( i )
                v10 = 0LL;
              CUADBLog::GarbageCollect(*v6, v10);
            }
            ++v6;
          }
          if ( v12 )
            _AdvanceAssociatedLogSession(v8);
        }
        break;
      }
    }
  }
  g_dwSessionStart = GetTickCount();
  return (unsigned int)v3;
}
