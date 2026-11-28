/*
 * XREFs of ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x180070BA4
 * Callers:
 *     ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180102DD0 (-EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x180070D1C (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x180070D90 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 *     ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z @ 0x180070E60 (--0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z.c)
 */

__int64 __fastcall CControlPanelEnum_CreateInstance(
        unsigned int a1,
        struct IRegItemCustomAttributes *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  CControlPanelEnum *v8; // rax
  CControlPanelEnum *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CControlPanelEnum *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
  if ( v8 )
    v9 = CControlPanelEnum::CControlPanelEnum(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = CControlPanelEnum::Init(v9);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_180596BB8, &GUID_000214f2_0000_0000_c000_000000000046, a4);
    CControlPanelEnum::Release(v9);
  }
  return (unsigned int)v7;
}
