/*
 * XREFs of ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_1 @ 0x1801E0D90
 * Callers:
 *     sub_180175320 @ 0x180175320 (sub_180175320.c)
 *     sub_1801754ED @ 0x1801754ED (sub_1801754ED.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_12 @ 0x18017552F (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18017552F.c)
 *     sub_180175595 @ 0x180175595 (sub_180175595.c)
 *     unknown_libname_161 @ 0x1801F3FAD (unknown_libname_161.c)
 *     sub_1804035AC @ 0x1804035AC (sub_1804035AC.c)
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(
        RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
