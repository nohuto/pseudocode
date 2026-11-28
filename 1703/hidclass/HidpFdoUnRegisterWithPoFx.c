/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C0017F64
 * Callers:
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 616) )
  {
    result = PoFxUnregisterDevice();
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  return result;
}
