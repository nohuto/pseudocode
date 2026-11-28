/*
 * XREFs of ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18046E0F4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18046EAC0 (-CreateInstance@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@Direct.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CheckButton@@QEAA@XZ @ 0x18035B198 (--0CheckButton@@QEAA@XZ.c)
 *     ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x18046EF68 (-Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<PauseButton>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckButton **a3)
{
  CheckButton *v6; // rax
  CheckButton *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CheckButton *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  v7 = v6;
  if ( v6 )
  {
    CheckButton::CheckButton(v6);
    *(_QWORD *)v7 = &PauseButton::`vftable';
    v8 = CheckButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
