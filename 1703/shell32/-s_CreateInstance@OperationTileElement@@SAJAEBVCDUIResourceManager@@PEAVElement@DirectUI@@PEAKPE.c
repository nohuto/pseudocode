/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1802B61D4
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1802ABF18 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z @ 0x1802AF288 (-_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804726E4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileElement::s_CreateInstance(
        const struct CDUIResourceManager *a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // rax
  CDUIResourceManager *v7; // rcx
  struct DirectUI::Element *v8; // r9
  DirectUI::Element *v9; // rsi
  int v10; // ebx
  const struct CDUIResourceManager *v11; // rdx
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xD0);
  v9 = v6;
  if ( v6 )
  {
    DirectUI::Element::Element(v6);
    *(_QWORD *)v9 = &OperationTileElement::`vftable';
    v10 = DirectUI::Element::Initialize(v9, 0, 0LL, 0LL);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      v5 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    v10 = CDUIResourceManager::CreateElement(v7, L"idOperationTile", v5, v8, 0LL, &v13);
    if ( v10 >= 0 )
    {
      v10 = OperationTileElement::_Initialize(v5, v11);
      if ( v10 >= 0 )
      {
        *a4 = v5;
        v5 = 0LL;
      }
    }
    if ( v5 )
      DirectUI::Element::Destroy(v5, 0);
  }
  return (unsigned int)v10;
}
