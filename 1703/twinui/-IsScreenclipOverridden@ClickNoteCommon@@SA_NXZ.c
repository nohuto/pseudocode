/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x1804E7BC4
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall ClickNoteCommon::IsScreenclipOverridden()
{
  int v0; // eax
  unsigned int My_val; // eax
  unsigned int v2; // ett
  unsigned int v4; // eax
  unsigned int v5; // ett
  unsigned int fOverride; // [rsp+30h] [rbp+8h] BYREF

  v0 = dword_180687484;
  if ( (dword_180687484 & 1) == 0 )
  {
    dword_180687484 |= 1u;
    _InterlockedExchange((volatile __int32 *)&s_isOverridden, 0);
    v0 |= 1u;
  }
  if ( (v0 & 2) == 0 )
  {
    dword_180687484 = v0 | 2;
    _InterlockedExchange((volatile __int32 *)&s_cachedValueInitialized, 0);
  }
  _m_prefetchw(&s_cachedValueInitialized);
  My_val = s_cachedValueInitialized._My_val;
  do
  {
    v2 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&s_cachedValueInitialized, My_val, My_val);
  }
  while ( v2 != My_val );
  if ( !My_val )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           L"Override",
           &fOverride) < 0 )
      return 0;
    _InterlockedExchange((volatile __int32 *)&s_isOverridden, fOverride != 0);
    _InterlockedExchange((volatile __int32 *)&s_cachedValueInitialized, 1);
  }
  _m_prefetchw(&s_isOverridden);
  v4 = s_isOverridden._My_val;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)&s_isOverridden, v4, v4);
  }
  while ( v5 != v4 );
  return v4 != 0;
}
