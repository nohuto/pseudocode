/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x1804B722C
 * Callers:
 *     _lambda_a6e095e96b82d37a4e0810b2bac7ffb3_::operator() @ 0x1804B6E94 (_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804B7264 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803A1760 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int cxy, int xDpi, int *modifier)
{
  int result; // [rsp+30h] [rbp+8h] BYREF

  result = cxy;
  if ( (_DWORD)modifier == 1 )
  {
    SHPhysicalToLogicalDPI(0LL, &result, modifier);
    cxy = result;
  }
  return MulDiv(cxy, xDpi, 96);
}
