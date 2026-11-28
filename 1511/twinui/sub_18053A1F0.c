/*
 * XREFs of sub_18053A1F0 @ 0x18053A1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::NativeHWNDHost *__fastcall sub_18053A1F0(DirectUI::NativeHWNDHost *a1, char a2)
{
  DirectUI::NativeHWNDHost::~NativeHWNDHost(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
