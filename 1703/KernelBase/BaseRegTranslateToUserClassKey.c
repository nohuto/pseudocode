/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x18007EC60
 * Callers:
 *     BaseRegOpenClassKeyRoot @ 0x18007C33C (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x18007C4BC (BaseRegGetBestAncestor.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800E059C (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     BaseRegConstructUserClassPrefix @ 0x18007ECE8 (BaseRegConstructUserClassPrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  __int64 v3; // r10
  _WORD *v4; // r11
  __int16 v7; // ax
  NTSTATUS result; // eax
  UNICODE_STRING Source; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 4);
  v4 = *(_WORD **)(a1 + 16);
  v7 = 2 * ((v4[v3 + 2] != 0) - (_WORD)v3);
  Source.Buffer = &v4[*(unsigned __int16 *)(a1 + 4) - (v4[v3 + 2] != 0) + 2];
  Source.Length = *v4 + v7;
  result = BaseRegConstructUserClassPrefix(a1, a2);
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
