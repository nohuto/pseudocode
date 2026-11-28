/*
 * XREFs of ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803A8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     ?RemoveHomeGroupComputer@@YAJPEBG@Z @ 0x18031CF6C (-RemoveHomeGroupComputer@@YAJPEBG@Z.c)
 */

__int64 __fastcall COfflineMachinePage::_s_RemoveComputer(unsigned __int16 *a1)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    RemoveHomeGroupComputer(a1);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(a1);
  return 0LL;
}
