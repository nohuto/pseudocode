/*
 * XREFs of SHEnumClassesOfCategories @ 0x18000B920
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x18000B9E8 (-Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z.c)
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18000BC10 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

int __fastcall SHEnumClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        CSHEnumClassesOfCategories **a5)
{
  CSHEnumClassesOfCategories *v9; // rax
  CSHEnumClassesOfCategories *v10; // rbx
  int result; // eax
  int v12; // edi

  if ( !a5 )
    return -2147024809;
  *a5 = 0LL;
  v9 = (CSHEnumClassesOfCategories *)DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) = 0;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = 0;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *(_QWORD *)v9 = &CSHEnumClassesOfCategories::`vftable';
    *((_DWORD *)v9 + 2) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return -2147024882;
  result = CSHEnumClassesOfCategories::Initialize(v10, a1, a2, a3, a4);
  v12 = result;
  if ( result < 0 )
  {
    CSHEnumClassesOfCategories::Release(v10);
    return v12;
  }
  else
  {
    *a5 = v10;
  }
  return result;
}
