/*
 * XREFs of sub_18033A6B8 @ 0x18033A6B8
 * Callers:
 *     sub_18033A7B0 @ 0x18033A7B0 (sub_18033A7B0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180336400 @ 0x180336400 (sub_180336400.c)
 */

__int64 __fastcall sub_18033A6B8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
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
    *(_QWORD *)v7 = &off_180676640;
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"GridGroupHeaderEditBox",
           0,
           (const struct DirectUI::PropertyInfo *const *)&off_180621C40,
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
