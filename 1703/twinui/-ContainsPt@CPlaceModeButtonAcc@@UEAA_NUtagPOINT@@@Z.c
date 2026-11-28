/*
 * XREFs of ?ContainsPt@CPlaceModeButtonAcc@@UEAA_NUtagPOINT@@@Z @ 0x180498050
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CPlaceModeButtonAcc::ContainsPt(CPlaceModeButtonAcc *this, tagPOINT pt)
{
  tagPOINT point; // [rsp+38h] [rbp+10h] BYREF

  point = pt;
  return Geometry::CRect::Contains(
           (Geometry::CRect *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPlaceModeButtonAcc,Microsoft::WRL::Details::Nil>,1,0>,
           &point);
}
