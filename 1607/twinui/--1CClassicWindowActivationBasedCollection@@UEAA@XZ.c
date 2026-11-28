/*
 * XREFs of ??1CClassicWindowActivationBasedCollection@@UEAA@XZ @ 0x180296EC0
 * Callers:
 *     _CClassicWindowManager::CClassicWindowManager_::_1_::dtor$2 @ 0x1801F6819 (_CClassicWindowManager--CClassicWindowManager_--_1_--dtor$2.c)
 *     _CClassicWindowManager::_CClassicWindowManager_::_1_::dtor$2 @ 0x180296FE9 (_CClassicWindowManager--_CClassicWindowManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CClassicWindowActivationBasedCollection::~CClassicWindowActivationBasedCollection(_QWORD *this)
{
  CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::~CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>(this);
}
