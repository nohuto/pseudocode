/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18027ED40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800C5B30 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     QueryContinueOnSite @ 0x1804F3670 (QueryContinueOnSite.c)
 */

__int64 __fastcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v2 = 0;
  if ( !(unsigned int)IsOS_OS_ANYSERVER() && GetTickCount() - *((_DWORD *)this + 10) > 0x1388 )
    return 1;
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    if ( (unsigned int)QueryContinueOnSite(v3) )
      return 1;
  }
  return v2;
}
