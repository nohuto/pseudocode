/*
 * XREFs of USBPORT_IsControllerInHibernatePath @ 0x1C0020A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_IsControllerInHibernatePath(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 64);
  result = 0LL;
  if ( *(_DWORD *)(v1 + 1692) == 5 )
  {
    if ( *(_DWORD *)(v1 + 6076) )
      return 1LL;
  }
  return result;
}
