/*
 * XREFs of SHELL32_CreateConfirmationInterrupt @ 0x1802C0EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateConfirmationInterrupt(const struct CONFIRMOP *a1, IID *a2, void **a3)
{
  return CConfirmationInterrupt::s_CreateInstance(a1, a2, a3);
}
