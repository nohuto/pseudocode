/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x1804ABF94
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

bool __fastcall ClickNoteCommon::IsScreenclipOverridden()
{
  unsigned int My_val; // eax
  unsigned int v1; // ett
  unsigned int v3; // eax
  unsigned int v4; // ett
  unsigned int fOverride; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180638698 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_180638698);
    if ( dword_180638698 == -1 )
    {
      _InterlockedExchange((volatile __int32 *)&s_isOverridden, 0);
      _InterlockedExchange((volatile __int32 *)&s_cachedValueInitialized, 0);
      Init_thread_footer(&dword_180638698);
    }
  }
  _m_prefetchw(&s_cachedValueInitialized);
  My_val = s_cachedValueInitialized._My_val;
  do
  {
    v1 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&s_cachedValueInitialized, My_val, My_val);
  }
  while ( v1 != My_val );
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
  v3 = s_isOverridden._My_val;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&s_isOverridden, v3, v3);
  }
  while ( v4 != v3 );
  return v3 != 0;
}
