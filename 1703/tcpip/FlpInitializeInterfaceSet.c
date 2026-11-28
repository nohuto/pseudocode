/*
 * XREFs of FlpInitializeInterfaceSet @ 0x1C00A5580
 * Callers:
 *     Fl4lStart @ 0x1C00A5420 (Fl4lStart.c)
 *     Fl6lStart @ 0x1C00A5480 (Fl6lStart.c)
 *     FlpInitializeProviderState @ 0x1C00A54D4 (FlpInitializeProviderState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpInitializeInterfaceSet(__int64 a1)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  result = a1 + 24;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return result;
}
