/*
 * XREFs of sub_180330928 @ 0x180330928
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180332210 @ 0x180332210 (sub_180332210.c)
 */

__int64 __fastcall sub_180330928(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // r11d
  unsigned int v4; // ebx
  __int64 result; // rax
  __int128 *v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // r9
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  __int128 v11; // xmm0
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF

  v2 = a2[1];
  v3 = a2[2];
  v4 = a2[3];
  LODWORD(v12) = *a2;
  *(_QWORD *)((char *)&v12 + 4) = __PAIR64__(v3, v2);
  HIDWORD(v12) = v4;
  result = sub_1801380D4((_DWORD *)(a1 + 248), &v12);
  if ( !(_BYTE)result )
  {
    v11 = *v6;
    *(_QWORD *)&v12 = __PAIR64__(v9, v7);
    v13 = v11;
    *((_QWORD *)&v12 + 1) = __PAIR64__(v4, v10);
    *v6 = v12;
    return sub_180332210(v8, &v13, v6);
  }
  return result;
}
