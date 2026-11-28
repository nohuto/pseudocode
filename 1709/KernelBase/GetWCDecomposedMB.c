/*
 * XREFs of GetWCDecomposedMB @ 0x1800BE68C
 * Callers:
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWCDecomposedMB(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        _BYTE *a4,
        unsigned __int16 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r11
  unsigned __int16 v8; // r10
  _BYTE *v9; // r8
  __int64 v10; // rcx
  unsigned __int16 *v11; // r8
  __int64 v12; // rax

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
    v8 = *(_WORD *)(v7 + 2LL * *a3);
  else
    v8 = 0;
  if ( !v8 )
  {
    v12 = *a3;
    v11 = a5;
    *a5 = *(_WORD *)(a2 + 2 * v12);
    goto LABEL_10;
  }
  v9 = a3 + 1;
  if ( v9 == a4 || !*v9 )
  {
    v11 = a5;
    *a5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
LABEL_10:
    *a7 = 1;
    return InsertLegacyDecomposedCharacter(v11, a6);
  }
  v10 = (unsigned __int8)*v9;
  v11 = a5;
  *a5 = *(_WORD *)(v7 + 2 * (v8 + v10));
  *a7 = 2;
  return InsertLegacyDecomposedCharacter(v11, a6);
}
