/*
 * XREFs of FxStubDriverUnload @ 0x1C0019040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

void FxStubDriverUnload()
{
  if ( qword_1C0020DE0 && qword_1C0020DE0 != FxStubDriverUnload )
    qword_1C0020DE0();
  FxStubDriverUnloadCommon();
}
