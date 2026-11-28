/*
 * XREFs of ?_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18015C160
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x180158320 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenBase::_GetFirstItem(CImmersiveOpenBase *this, struct IShellItem **a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v2 + 64LL))(v2, 0LL, a2);
  else
    return 2147549183LL;
}
