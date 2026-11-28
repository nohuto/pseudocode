/*
 * XREFs of ?Initialize@CExecuteVerbOnProperty@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18037B840
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800D0044 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CExecuteVerbOnProperty::Initialize(
        CExecuteVerbOnProperty *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=((__int64 *)this + 16, (__int64)a3);
  return 0LL;
}
