/*
 * XREFs of sub_1800566EC @ 0x1800566EC
 * Callers:
 *     sub_180056798 @ 0x180056798 (sub_180056798.c)
 * Callees:
 *     sub_1800565C8 @ 0x1800565C8 (sub_1800565C8.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800566EC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)sub_180056694(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &off_18060E5E0;
    v8 = DirectUI::ClassInfoBase::Initialize(v7, (HINSTANCE)&_ImageBase, L"CSplashScreenElement", 0, 0LL, 0);
    if ( v8 < 0 )
      sub_1800565C8((__int64)v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
