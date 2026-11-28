/*
 * XREFs of ??1CWeekCategorizer@@EEAA@XZ @ 0x180258980
 * Callers:
 *     ??_ECWeekCategorizer@@EEAAPEAXI@Z @ 0x180258B50 (--_ECWeekCategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWeekCategorizer::~CWeekCategorizer(CWeekCategorizer *this)
{
  *(_QWORD *)this = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CBaseCategorizer::~CBaseCategorizer(this);
}
