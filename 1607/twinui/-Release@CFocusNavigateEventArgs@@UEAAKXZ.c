/*
 * XREFs of ?Release@CFocusNavigateEventArgs@@UEAAKXZ @ 0x18003D680
 * Callers:
 *     ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18004CD54 (-FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Interna.c)
 *     ?Release@CFocusNavigateEventArgs@@W7EAAKXZ @ 0x1801E1C60 (-Release@CFocusNavigateEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFocusNavigateEventArgs::Release(CFocusNavigateEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IFocusNavigateEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
