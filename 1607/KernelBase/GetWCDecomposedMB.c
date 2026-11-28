/*
 * XREFs of GetWCDecomposedMB @ 0x180054E18
 * Callers:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWCDecomposedMB(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        _BYTE *a4,
        _WORD *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r11
  unsigned __int16 v8; // r10
  __int64 v9; // rax
  _WORD *v10; // r8
  _BYTE *v12; // r8
  __int64 v13; // rcx

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
    v8 = *(_WORD *)(v7 + 2LL * *a3);
  else
    v8 = 0;
  if ( v8 )
  {
    v12 = a3 + 1;
    if ( v12 != a4 && *v12 )
    {
      v13 = (unsigned __int8)*v12;
      v10 = a5;
      *a5 = *(_WORD *)(v7 + 2 * (v8 + v13));
      *a7 = 2;
      return InsertLegacyDecomposedCharacter(v10, a6);
    }
    v10 = a5;
    *a5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  }
  else
  {
    v9 = *a3;
    v10 = a5;
    *a5 = *(_WORD *)(a2 + 2 * v9);
  }
  *a7 = 1;
  return InsertLegacyDecomposedCharacter(v10, a6);
}
