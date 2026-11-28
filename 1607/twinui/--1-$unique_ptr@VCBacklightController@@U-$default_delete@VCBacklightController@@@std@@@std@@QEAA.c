/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x1803D7130
 * Callers:
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$0 @ 0x1801FC8FA (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1803D7178 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(
        CBacklightController **a1,
        unsigned int a2)
{
  CBacklightController *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CBacklightController::`scalar deleting destructor'(v2, a2);
  return result;
}
