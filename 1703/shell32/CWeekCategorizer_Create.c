/*
 * XREFs of CWeekCategorizer_Create @ 0x18020BAF4
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18018EE80 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x180205FD4 (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CWeekCategorizer_Create(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  CBaseCategorizer *v5; // rax
  HINSTANCE v6; // r9
  CBaseCategorizer *v7; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CBaseCategorizer *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v5;
  if ( v5 )
  {
    CBaseCategorizer::CBaseCategorizer(v5, &CLSID_WeekCategorizer, &PKEY_Week, v6);
    *((_QWORD *)v7 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v7 = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v7 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v4 = (**(__int64 (__fastcall ***)(CBaseCategorizer *, __int64, _QWORD *))v7)(v7, a1, a2);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
