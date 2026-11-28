/*
 * XREFs of ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ @ 0x180039AA4
 * Callers:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_1800A71F0 @ 0x1800A71F0 (sub_1800A71F0.c)
 *     ?dtor$0@?0??CreatePrimary@UMSFreeVirtualProcessorRoot@details@Concurrency@@AEAAXXZ@4HA @ 0x18017241E (-dtor$0@-0--CreatePrimary@UMSFreeVirtualProcessorRoot@details@Concurrency@@AEAAXXZ@4HA.c)
 *     unknown_libname_30 @ 0x18017242A (unknown_libname_30.c)
 *     sub_1801DD9B5 @ 0x1801DD9B5 (sub_1801DD9B5.c)
 *     unknown_libname_241 @ 0x1802854A1 (unknown_libname_241.c)
 *     ?dtor$0@?0??CreatePrimary@UMSFreeVirtualProcessorRoot@details@Concurrency@@AEAAXXZ@4HA_0 @ 0x180285A3F (-dtor$0@-0--CreatePrimary@UMSFreeVirtualProcessorRoot@details@Concurrency@@AEAAXXZ@4HA_0.c)
 *     sub_180533640 @ 0x180533640 (sub_180533640.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    DeleteObject(v1);
}
