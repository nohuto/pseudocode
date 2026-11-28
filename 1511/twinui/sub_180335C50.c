/*
 * XREFs of sub_180335C50 @ 0x180335C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 */

_BOOL8 __fastcall sub_180335C50(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r10d
  int v4; // r11d
  _BOOL8 result; // rax
  _OWORD *v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2[1];
  v3 = a2[2];
  v4 = a2[3];
  LODWORD(v11) = *a2;
  *(_QWORD *)((char *)&v11 + 4) = __PAIR64__(v3, v2);
  HIDWORD(v11) = v4;
  result = sub_1801380D4((_DWORD *)(a1 + 16), &v11);
  if ( !result )
  {
    *(_QWORD *)&v11 = __PAIR64__(v8, v7);
    *((_QWORD *)&v11 + 1) = __PAIR64__(v10, v9);
    *v6 = v11;
  }
  return result;
}
