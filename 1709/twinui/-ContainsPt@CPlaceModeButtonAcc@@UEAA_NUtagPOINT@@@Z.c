/*
 * XREFs of ?ContainsPt@CPlaceModeButtonAcc@@UEAA_NUtagPOINT@@@Z @ 0x18045E880
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

bool __fastcall CPlaceModeButtonAcc::ContainsPt(CPlaceModeButtonAcc *this, tagPOINT pt)
{
  tagPOINT point; // [rsp+38h] [rbp+10h] BYREF

  point = pt;
  return Geometry::CRect::Contains(
           (Geometry::CRect *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPlaceModeButtonAcc>,
           &point);
}
