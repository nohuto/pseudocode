/*
 * XREFs of sub_180469110 @ 0x180469110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 */

// Hidden C++ exception states: #wind=2
volatile signed __int32 **__fastcall sub_180469110(volatile signed __int32 **a1, char a2)
{
  sub_180134398(a1 + 6);
  DirectUI::NativeHWNDHost::~NativeHWNDHost((DirectUI::NativeHWNDHost *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
