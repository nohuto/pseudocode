/*
 * XREFs of BasepValidateExtendedFlagsAttribute @ 0x18000D2BC
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x18000D2D8 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepValidateExtendedFlagsAttribute(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  if ( *(_QWORD *)(a1 + 8) != 4LL )
    return 3221225485LL;
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0xFFFFFFF8) != 0 )
    return 3221225485LL;
  *a2 = v2;
  return 0LL;
}
