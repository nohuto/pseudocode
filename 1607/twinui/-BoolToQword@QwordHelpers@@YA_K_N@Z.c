/*
 * XREFs of ?BoolToQword@QwordHelpers@@YA_K_N@Z @ 0x18057CCB4
 * Callers:
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z @ 0x18041A968 (-NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QwordHelpers::BoolToQword(QwordHelpers *this)
{
  bool Source; // [rsp+30h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp+10h] BYREF

  Source = (_BYTE)this != 0;
  memcpy_s(&Destination, 8uLL, &Source, 1uLL);
  return Destination;
}
