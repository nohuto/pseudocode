/*
 * XREFs of ??_EPackagedApplicationExecuteCommand@@UEAAPEAXI@Z @ 0x1801DC7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1801DC668 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

PackagedApplicationExecuteCommand *__fastcall PackagedApplicationExecuteCommand::`vector deleting destructor'(
        PackagedApplicationExecuteCommand *this,
        char a2)
{
  std::wstring::_Tidy(&this->m_verb, 1, 0LL);
  this->refcount_ = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
