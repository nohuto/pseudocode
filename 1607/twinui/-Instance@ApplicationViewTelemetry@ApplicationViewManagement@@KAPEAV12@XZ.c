/*
 * XREFs of ?Instance@ApplicationViewTelemetry@ApplicationViewManagement@@KAPEAV12@XZ @ 0x1801727B8
 * Callers:
 *     ?SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z @ 0x180172580 (-SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z.c)
 * Callees:
 *     ?Create@ApplicationViewTelemetry@ApplicationViewManagement@@IEAAXXZ @ 0x1801A863C (-Create@ApplicationViewTelemetry@ApplicationViewManagement@@IEAAXXZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct ApplicationViewManagement::ApplicationViewTelemetry *ApplicationViewManagement::ApplicationViewTelemetry::Instance(
        void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ApplicationViewManagement::ApplicationViewTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ApplicationViewManagement::ApplicationViewTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ApplicationViewManagement::ApplicationViewTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`ApplicationViewManagement::ApplicationViewTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    Context = qword_180787D78;
    qword_180787D78[0] = &ApplicationViewManagement::ApplicationViewTelemetry::`vftable';
    ApplicationViewManagement::ApplicationViewTelemetry::Create((ApplicationViewManagement::ApplicationViewTelemetry *)qword_180787D78);
    InitOnceComplete(&`ApplicationViewManagement::ApplicationViewTelemetry::Instance'::`2'::wrapper, 0, qword_180787D78);
  }
  return (struct ApplicationViewManagement::ApplicationViewTelemetry *)Context;
}
