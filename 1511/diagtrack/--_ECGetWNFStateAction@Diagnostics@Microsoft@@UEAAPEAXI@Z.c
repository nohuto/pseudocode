/*
 * XREFs of ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EBA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x180086804 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CGetWNFStateAction::`vector deleting destructor'(void **this, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  std::wstring::_Tidy(this + 21, 1, 0LL);
  v4 = this[20];
  if ( v4 )
    operator delete(v4);
  v5 = this[16];
  if ( v5 )
  {
    operator delete(v5);
    this[16] = 0LL;
    this[17] = 0LL;
    this[18] = 0LL;
  }
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
