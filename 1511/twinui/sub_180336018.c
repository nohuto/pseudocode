/*
 * XREFs of sub_180336018 @ 0x180336018
 * Callers:
 *     sub_1803360EC @ 0x1803360EC (sub_1803360EC.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180336400 @ 0x180336400 (sub_180336400.c)
 */

__int64 __fastcall sub_180336018(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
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
    *(_QWORD *)v7 = &off_180675C60;
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"SubGroupLabelText",
           0,
           (const struct DirectUI::PropertyInfo *const *)off_180621C00,
           1u);
    if ( v8 < 0 )
      sub_180336400(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
