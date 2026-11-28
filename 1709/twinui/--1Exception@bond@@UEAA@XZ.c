/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x180299E30
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x180299FF0 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18029B730 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18003E21C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  this->__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
  std::string::_Tidy(&this->m_message, 1, 0LL);
  exception::~exception(this);
}
