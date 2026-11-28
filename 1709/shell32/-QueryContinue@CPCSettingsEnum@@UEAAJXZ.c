/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802335A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F17C8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x18020A5D4 (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 */

_BOOL8 __fastcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  bool v2; // al
  struct IUnknown *v3; // rcx

  if ( (unsigned int)IsOS_OS_ANYSERVER() || GetTickCount() - *((_DWORD *)this + 12) <= 0x1388 )
  {
    v3 = (struct IUnknown *)*((_QWORD *)this + 4);
    v2 = 1;
    if ( v3 )
      v2 = (unsigned int)QueryContinueOnSite(v3) == 0;
  }
  else
  {
    v2 = 0;
  }
  return !v2;
}
