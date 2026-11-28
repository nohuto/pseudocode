/*
 * XREFs of ??_EPackagedApplicationExecuteCommand@@UEAAPEAXI@Z @ 0x1802FF680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1802FF514 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

PackagedApplicationExecuteCommand *__fastcall PackagedApplicationExecuteCommand::`vector deleting destructor'(
        PackagedApplicationExecuteCommand *this,
        char a2)
{
  std::wstring::_Tidy((_QWORD *)this + 16, 1, 0LL);
  *((_DWORD *)this + 31) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
