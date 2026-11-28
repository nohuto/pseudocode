/*
 * XREFs of KeySemanticsRemovePrefix @ 0x1800222BC
 * Callers:
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegTranslateToMachineClassKey @ 0x18005691C (BaseRegTranslateToMachineClassKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x180056990 (BaseRegTranslateToUserClassKey.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall KeySemanticsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int16 v3; // r8
  __int64 v4; // r11
  int v6; // r9d
  int v7; // ecx
  _WORD *result; // rax

  v2 = *(unsigned __int16 *)(a1 + 4);
  HIBYTE(v3) = 0;
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v4 + 2 * v2 + 4) )
  {
    v6 = 1;
    v7 = 1;
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  LOBYTE(v3) = v6 != 0;
  *(_QWORD *)(a2 + 8) = v4 + 2 * ((int)v2 - v7 + 2LL);
  result = *(_WORD **)(a1 + 16);
  *(_WORD *)a2 = *result + 2 * (v3 - *(_WORD *)(a1 + 4));
  return result;
}
