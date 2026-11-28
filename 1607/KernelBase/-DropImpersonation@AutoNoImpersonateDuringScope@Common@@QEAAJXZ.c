/*
 * XREFs of ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800B6584
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     OpenThreadToken @ 0x18002F2D0 (OpenThreadToken.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::DropImpersonation(PHANDLE TokenHandle, void *a2)
{
  signed int result; // eax
  Common::AutoNoImpersonateDuringScope *v4; // rcx

  if ( !NtCurrentTeb()->IsImpersonating )
    return 0;
  Common::CloseHandleHelper((Common *)*TokenHandle, a2);
  *TokenHandle = 0LL;
  if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1, TokenHandle) )
    return Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v4, 0LL);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
