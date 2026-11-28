/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18021F49C
 * Callers:
 *     sub_1801869B0 @ 0x1801869B0 (sub_1801869B0.c)
 *     sub_180186AC0 @ 0x180186AC0 (sub_180186AC0.c)
 *     sub_180186ACC @ 0x180186ACC (sub_180186ACC.c)
 *     sub_180186AD8 @ 0x180186AD8 (sub_180186AD8.c)
 *     sub_180186AE4 @ 0x180186AE4 (sub_180186AE4.c)
 *     sub_180186AF6 @ 0x180186AF6 (sub_180186AF6.c)
 *     sub_180186B1A @ 0x180186B1A (sub_180186B1A.c)
 *     sub_180186B2C @ 0x180186B2C (sub_180186B2C.c)
 *     sub_180186B3E @ 0x180186B3E (sub_180186B3E.c)
 *     unknown_libname_1 @ 0x180186B50 (unknown_libname_1.c)
 *     unknown_libname_3 @ 0x180186BCF (unknown_libname_3.c)
 *     sub_180186C33 @ 0x180186C33 (sub_180186C33.c)
 *     sub_180186C45 @ 0x180186C45 (sub_180186C45.c)
 *     unknown_libname_4 @ 0x180186C57 (unknown_libname_4.c)
 *     sub_180186C75 @ 0x180186C75 (sub_180186C75.c)
 *     sub_180186D0A @ 0x180186D0A (sub_180186D0A.c)
 *     sub_180186D28 @ 0x180186D28 (sub_180186D28.c)
 *     unknown_libname_8 @ 0x180186D52 (unknown_libname_8.c)
 *     sub_180187066 @ 0x180187066 (sub_180187066.c)
 *     sub_180187093 @ 0x180187093 (sub_180187093.c)
 *     ?dtor$1@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA @ 0x1801870B1 (-dtor$1@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-.c)
 *     sub_18018729D @ 0x18018729D (sub_18018729D.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA @ 0x18056FB07 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV.c)
 *     sub_18056FE5B @ 0x18056FE5B (sub_18056FE5B.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_0 @ 0x1805D1919 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1805D1919.c)
 *     sub_1805D1AB9 @ 0x1805D1AB9 (sub_1805D1AB9.c)
 *     sub_1805D1C85 @ 0x1805D1C85 (sub_1805D1C85.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
