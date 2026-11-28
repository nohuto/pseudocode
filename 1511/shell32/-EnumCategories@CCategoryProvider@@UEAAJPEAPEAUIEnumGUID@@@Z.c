/*
 * XREFs of ?EnumCategories@CCategoryProvider@@UEAAJPEAPEAUIEnumGUID@@@Z @ 0x1802590D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCategoryProvider::EnumCategories(CCategoryProvider *this, struct IEnumGUID **a2)
{
  __int64 result; // rax
  struct IEnumGUID *v5; // r8
  struct IEnumGUIDVtbl *v6; // rax

  *a2 = 0LL;
  result = 2147500034LL;
  if ( *((_QWORD *)this + 5) )
  {
    v5 = (struct IEnumGUID *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v5 )
    {
      v6 = (struct IEnumGUIDVtbl *)*((_QWORD *)this + 5);
      v5->lpVtbl = (struct IEnumGUIDVtbl *)&CEnumCategoryGUID::`vftable';
      v5[2].lpVtbl = v6;
      LODWORD(v5[1].lpVtbl) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    *a2 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
