/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x18044C3B4
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BEB8 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$QueueTask@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@Z @ 0x18043EB18 (--$QueueTask@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  NotesManager *v4; // [rsp+40h] [rbp+18h]

  if ( !_interlockedbittestandset((volatile signed __int32 *)this + 58, 0) )
  {
    v3 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
           (const WCHAR *)L"LegacyStickyNotesResourcesCopied",
           &v3) == -2147024894
      || v3 )
    {
      v4 = this;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_9b435e3c1a514c05137454ca6de0d1a1_>();
    }
  }
  return 0LL;
}
