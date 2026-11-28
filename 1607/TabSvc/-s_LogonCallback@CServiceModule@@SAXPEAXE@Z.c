/*
 * XREFs of ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x180004900
 * Callers:
 *     <none>
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x1800049B0 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 */

void __fastcall CServiceModule::s_LogonCallback(PVOID a1)
{
  CServiceModule::AddScmEvent(*((CServiceModule **)a1 + 2), 0x80u, 0, *((_DWORD *)a1 + 2), *(void **)a1);
  operator delete(a1);
}
