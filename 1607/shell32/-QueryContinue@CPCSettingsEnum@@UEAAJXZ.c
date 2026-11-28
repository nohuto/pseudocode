/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802DEB30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180080500 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x1802BA95C (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  unsigned int v2; // ebx
  struct IUnknown *v3; // rcx

  v2 = 0;
  if ( !(unsigned int)IsOS_OS_ANYSERVER() && GetTickCount() - *((_DWORD *)this + 10) > 0x1388 )
    return 1;
  v3 = (struct IUnknown *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    if ( (unsigned int)QueryContinueOnSite(v3) )
      return 1;
  }
  return v2;
}
