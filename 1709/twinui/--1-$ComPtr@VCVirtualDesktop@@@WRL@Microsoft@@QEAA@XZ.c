/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ @ 0x180161E84
 * Callers:
 *     _CVirtualDesktop_CreateInstance_::_1_::dtor$0 @ 0x180112C75 (_CVirtualDesktop_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CVirtualDesktop>::~ComPtr<CVirtualDesktop>(
        Microsoft::WRL::ComPtr<CVirtualDesktop> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(this);
}
