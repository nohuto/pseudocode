/*
 * XREFs of ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x1800A9DEC
 * Callers:
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1800A9FD0 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x1800FF1C0 (-PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z.c)
 *     ?AppliedPropertiesToItem@CHomeOperationSink@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@J@Z @ 0x1802CCB70 (-AppliedPropertiesToItem@CHomeOperationSink@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@J@Z.c)
 *     ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1802CCD20 (-PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800AAA30 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

char __fastcall CHomeOperationSink::ShouldProceed(CHomeOperationSink *this, int a2)
{
  int v2; // eax
  int v3; // edx
  char v4; // cl

  v2 = ShouldProceedWithOperation(a2);
  v4 = 0;
  if ( v2 )
    return v3 != 2555907;
  return v4;
}
