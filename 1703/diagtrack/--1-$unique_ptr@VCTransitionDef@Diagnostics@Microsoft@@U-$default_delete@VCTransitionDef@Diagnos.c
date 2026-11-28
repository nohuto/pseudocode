/*
 * XREFs of ??1?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180124634
 * Callers:
 *     _Microsoft::Diagnostics::CStateDef::Parse_::_1_::dtor$2 @ 0x18013622B (_Microsoft--Diagnostics--CStateDef--Parse_--_1_--dtor$2.c)
 * Callees:
 *     ??_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180124D34 (--_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>::~unique_ptr<Microsoft::Diagnostics::CTransitionDef>(
        Microsoft::Diagnostics::CTransitionDef **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::CTransitionDef *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::CTransitionDef::`scalar deleting destructor'(v2, a2);
  return result;
}
