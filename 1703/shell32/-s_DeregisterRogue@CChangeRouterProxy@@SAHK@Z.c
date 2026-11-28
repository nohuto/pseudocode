/*
 * XREFs of ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18001DD54
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800247B0 (SHChangeNotifyDeregister.c)
 * Callees:
 *     _SCNGetWindow @ 0x180053834 (_SCNGetWindow.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1800BA434 (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::s_DeregisterRogue(unsigned int a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  DWORD CurrentProcessId; // eax

  v2 = 0;
  v3 = SCNGetWindow(0LL);
  if ( v3 )
  {
    CurrentProcessId = GetCurrentProcessId();
    return (unsigned int)SendMessageWithoutHanging(v3, 1033LL, a1, CurrentProcessId, 0, 5000);
  }
  return v2;
}
