/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x1802C4700
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x1802C4800 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1802C5F20 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  this->__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
  std::string::_Tidy(&this->m_message, 1, 0LL);
  exception::~exception(this);
}
