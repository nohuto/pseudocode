/*
 * XREFs of ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18003F030
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180018660 (-CreateInstance@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@Dir.c)
 * Callees:
 *     ??0Button3d@@QEAA@XZ @ 0x1800667CC (--0Button3d@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<SelectorButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  Button3d *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (Button3d *)DirectUI::HAllocAndZero((DirectUI *)0xC8, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
  {
    Button3d::Button3d(v7);
    *(_QWORD *)v8 = &SelectorButton::`vftable';
    v9 = DirectUI::Button::Initialize(v8, 3u, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
