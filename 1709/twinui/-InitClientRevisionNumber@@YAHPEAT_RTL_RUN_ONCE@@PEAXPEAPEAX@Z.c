/*
 * XREFs of ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180489BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall InitClientRevisionNumber(_RTL_RUN_ONCE *__formal, void *a2, void **a3)
{
  ClientRevisionNumber v3; // eax
  unsigned int dwClientRevisionNumber; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"RevisionNumber",
         &dwClientRevisionNumber) >= 0 )
  {
    v3 = g_clientRevisionNumber;
    if ( (int)dwClientRevisionNumber > g_clientRevisionNumber )
      v3 = dwClientRevisionNumber;
    g_clientRevisionNumber = v3;
  }
  return 1LL;
}
