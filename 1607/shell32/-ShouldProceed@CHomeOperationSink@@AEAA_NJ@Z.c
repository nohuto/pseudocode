/*
 * XREFs of ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x1800B0444
 * Callers:
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1800B0640 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x1800B0C60 (-PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z.c)
 *     ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x18018DBC0 (-PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?AppliedPropertiesToItem@CHomeOperationSink@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@J@Z @ 0x180363780 (-AppliedPropertiesToItem@CHomeOperationSink@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@J@Z.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

char __fastcall CHomeOperationSink::ShouldProceed(CHomeOperationSink *this, int a2)
{
  BOOL v2; // eax
  int v3; // edx
  char v4; // cl

  v2 = ShouldProceedWithOperation(a2);
  v4 = 0;
  if ( v2 )
    return v3 != 2555907;
  return v4;
}
