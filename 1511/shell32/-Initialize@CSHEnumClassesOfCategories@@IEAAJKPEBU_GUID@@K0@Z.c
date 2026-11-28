/*
 * XREFs of ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x18000B9E8
 * Callers:
 *     SHEnumClassesOfCategories @ 0x18000B920 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Initialize(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v8; // rsi
  bool v9; // zf
  unsigned __int128 v10; // rax
  void *v11; // rax
  unsigned __int128 v13; // rax
  void *v14; // rax

  v6 = a4;
  v8 = a2;
  if ( !*((_QWORD *)this + 2) && !*((_QWORD *)this + 4) && !*((_QWORD *)this + 5) )
  {
    if ( a2 )
      v9 = a3 == 0LL;
    else
      v9 = a4 == 0;
    if ( v9 || a4 && !Src )
      return 2147942487LL;
    if ( a2 )
    {
      v10 = a2 * (unsigned __int128)0x10u;
      if ( !is_mul_ok(v8, 0x10uLL) )
        *(_QWORD *)&v10 = -1LL;
      v11 = DirectUI::HAllocAndZero((DirectUI *)v10, *((unsigned __int64 *)&v10 + 1));
      *((_QWORD *)this + 4) = v11;
      if ( !v11 )
        return 2147942414LL;
      memcpy_0(v11, a3, 16 * v8);
    }
    *((_DWORD *)this + 6) = v8;
    if ( !(_DWORD)v6 )
    {
LABEL_14:
      *((_DWORD *)this + 7) = v6;
      return 0LL;
    }
    v13 = v6 * (unsigned __int128)0x10uLL;
    if ( !is_mul_ok(v6, 0x10uLL) )
      *(_QWORD *)&v13 = -1LL;
    v14 = DirectUI::HAllocAndZero((DirectUI *)v13, *((unsigned __int64 *)&v13 + 1));
    *((_QWORD *)this + 5) = v14;
    if ( v14 )
    {
      memcpy_0(v14, Src, 16 * v6);
      goto LABEL_14;
    }
    return 2147942414LL;
  }
  return 1LL;
}
