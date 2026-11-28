/*
 * XREFs of ?IsEqualByView@CSnappedWindow@@UEBA_NPEAUIApplicationView@@@Z @ 0x18005D490
 * Callers:
 *     ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCSnappedWindowFinder@@AEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18005D1CC (--$FindEx@VCSnappedWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UISnappedWindow@@@WRL@Microsoft.c)
 * Callees:
 *     SHIsSameObject_8 @ 0x18005D4D0 (SHIsSameObject_8.c)
 */

bool __fastcall CSnappedWindow::IsEqualByView(CSnappedWindow *this, struct IApplicationView *a2)
{
  return (unsigned int)SHIsSameObject_8(a2, *((_QWORD *)this + 4)) != 0;
}
