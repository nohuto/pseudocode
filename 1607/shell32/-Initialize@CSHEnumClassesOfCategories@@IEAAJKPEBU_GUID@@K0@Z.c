/*
 * XREFs of ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x18030D498
 * Callers:
 *     SHEnumClassesOfCategories @ 0x18030DF80 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Initialize(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src)
{
  unsigned __int64 v6; // rdi
  __int64 v8; // rsi
  bool v9; // zf
  void *v10; // rax
  void *v12; // rax

  v6 = a4;
  v8 = a2;
  if ( *((_QWORD *)this + 2) || *((_QWORD *)this + 4) || *((_QWORD *)this + 5) )
    return 1LL;
  if ( a2 )
    v9 = a3 == 0LL;
  else
    v9 = a4 == 0;
  if ( v9 || a4 && !Src )
    return 2147942487LL;
  if ( a2 )
  {
    v10 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(a2, 0x10uLL));
    *((_QWORD *)this + 4) = v10;
    if ( !v10 )
      return 2147942414LL;
    memcpy_0(v10, a3, 16 * v8);
  }
  *((_DWORD *)this + 6) = v8;
  if ( (_DWORD)v6 )
  {
    v12 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v6, 0x10uLL));
    *((_QWORD *)this + 5) = v12;
    if ( !v12 )
      return 2147942414LL;
    memcpy_0(v12, Src, 16 * v6);
  }
  *((_DWORD *)this + 7) = v6;
  return 0LL;
}
