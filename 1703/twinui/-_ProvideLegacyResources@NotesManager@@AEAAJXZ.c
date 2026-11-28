/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x180363110
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180341A04 (Windows--Internal--ComTaskPool--QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___.c)
 */

__int64 __fastcall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  Windows::Internal::TaskApartment v2; // ecx
  unsigned int dwValue; // [rsp+38h] [rbp+10h] BYREF
  NotesManager::_ProvideLegacyResources::__l8::<lambda_d3be2f11d42c2153a961b62e67fbb4c4> apartment; // [rsp+40h] [rbp+18h] BYREF

  if ( !_interlockedbittestandset(&this->m_fLegacyNotesCopied._My_flag, 0) )
  {
    dwValue = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
           L"LegacyStickyNotesResourcesCopied",
           &dwValue) == -2147024894
      || dwValue )
    {
      apartment.__this = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___(v2, &apartment);
    }
  }
  return 0LL;
}
