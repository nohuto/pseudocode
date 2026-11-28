/*
 * XREFs of sub_1803B6F04 @ 0x1803B6F04
 * Callers:
 *     sub_1803B7304 @ 0x1803B7304 (sub_1803B7304.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180336400 @ 0x180336400 (sub_180336400.c)
 */

__int64 __fastcall sub_1803B6F04(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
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
    *(_QWORD *)v7 = &off_18067FCA0;
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"NotificationElement",
           0,
           (const struct DirectUI::PropertyInfo *const *)off_180622160,
           9u);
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
