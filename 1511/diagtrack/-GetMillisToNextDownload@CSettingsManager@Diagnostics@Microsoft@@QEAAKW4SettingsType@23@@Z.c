/*
 * XREFs of ?GetMillisToNextDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAKW4SettingsType@23@@Z @ 0x18001DC78
 * Callers:
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownload(__int64 a1, int a2)
{
  _FILETIME v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rtt
  unsigned __int64 v9; // rtt
  unsigned __int64 *v10; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = SystemTimeAsFileTime;
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 304);
  }
  else
  {
    _m_prefetchw((const void *)(a1 + 312));
    v7 = *(_QWORD *)(a1 + 312);
    if ( a2 )
    {
      do
      {
        v9 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 312), v7, v7);
      }
      while ( v9 != v7 );
      v12 = v7;
      v10 = &v12;
      if ( v7 >= *(_QWORD *)(a1 + 304) )
        v10 = (unsigned __int64 *)(a1 + 304);
      v5 = *v10;
    }
    else
    {
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 312), v7, v7);
      }
      while ( v8 != v7 );
      v5 = v7;
    }
  }
  if ( *(_QWORD *)&v4 >= v5 )
    return 0LL;
  else
    return (unsigned int)((v5 - *(_QWORD *)&v4) / 0x2710);
}
