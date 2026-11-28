/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802319A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800EEA64 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x180209864 (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  unsigned int v2; // ebx
  bool v3; // al
  struct IUnknown *v4; // rcx

  v2 = 0;
  if ( (unsigned int)IsOS_OS_ANYSERVER() || GetTickCount() - *((_DWORD *)this + 10) <= 0x1388 )
  {
    v4 = (struct IUnknown *)*((_QWORD *)this + 3);
    v3 = 1;
    if ( v4 )
      v3 = (unsigned int)QueryContinueOnSite(v4) == 0;
  }
  else
  {
    v3 = 0;
  }
  LOBYTE(v2) = !v3;
  return v2;
}
