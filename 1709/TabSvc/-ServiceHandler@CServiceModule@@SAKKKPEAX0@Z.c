/*
 * XREFs of ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z @ 0x1800013E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180001750 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 */

DWORD __fastcall CServiceModule::ServiceHandler(CServiceModule *a1, unsigned int a2, LPVOID a3, LPVOID a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  return CServiceModule::HandlerEx(a1, (unsigned int)a1, a2, a3, v5);
}
