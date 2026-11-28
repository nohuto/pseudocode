/*
 * XREFs of ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800C4F70
 * Callers:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x180087A90 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 * Callees:
 *     ?GetUASettings@@YAXXZ @ 0x18006D714 (-GetUASettings@@YAXXZ.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x1800C7B54 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800C7E44 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x18045628C (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

__int64 __fastcall CUserAssist::Initialize(CUserAssist *this)
{
  HANDLE MutexW; // rax
  signed int v3; // ebx
  unsigned int v4; // edi
  const struct _GUID **v5; // r14
  CUADBLog **v6; // rsi
  int UALogger; // eax
  int v8; // ecx
  unsigned int i; // edi
  int *v10; // rdx
  int v12; // [rsp+20h] [rbp-28h] BYREF

  GetUASettings();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  *((_QWORD *)this + 3) = MutexW;
  v3 = MutexW == 0LL ? 0x80004005 : 0;
  if ( MutexW )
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
        if ( UALogger >= 0 && !byte_1805EDF08 )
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
  GetTickCount();
  return (unsigned int)v3;
}
