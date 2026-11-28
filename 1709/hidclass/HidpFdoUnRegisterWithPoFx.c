/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C0018754
 * Callers:
 *     HidpRemoveDevice @ 0x1C002E68C (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 624) )
  {
    result = PoFxUnregisterDevice();
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  return result;
}
