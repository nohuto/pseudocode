/*
 * XREFs of ??1?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A78C
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D7A00 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewElement>::~ComPtr<IMultitaskingViewElement>(
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this);
}
