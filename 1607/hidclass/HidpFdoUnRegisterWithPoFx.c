/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C001434C
 * Callers:
 *     HidpRemoveDevice @ 0x1C0027C88 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 600) )
  {
    result = PoFxUnregisterDevice();
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  return result;
}
