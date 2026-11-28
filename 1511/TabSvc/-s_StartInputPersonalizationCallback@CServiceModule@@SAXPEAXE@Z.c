/*
 * XREFs of ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800026F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x1800010AC (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 */

void __fastcall CServiceModule::s_StartInputPersonalizationCallback(CServiceModule *a1, char a2)
{
  if ( !*((_QWORD *)a1 + 21) )
  {
    UnregisterWait(0LL);
    *((_QWORD *)a1 + 21) = 0LL;
  }
  if ( a2 == 1 )
    CServiceModule::AddScmEvent(a1, 129, 0, -1, 0LL);
}
