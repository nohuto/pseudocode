/*
 * XREFs of sub_1803233B4 @ 0x1803233B4
 * Callers:
 *     sub_1803384DC @ 0x1803384DC (sub_1803384DC.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180323664 @ 0x180323664 (sub_180323664.c)
 */

__int64 __fastcall sub_1803233B4(__int64 a1, _DWORD *a2)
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
  result = sub_1801380D4((_DWORD *)(a1 + 408), &v12);
  if ( !(_BYTE)result )
  {
    v11 = *v6;
    *(_QWORD *)&v12 = __PAIR64__(v9, v7);
    v13 = v11;
    *((_QWORD *)&v12 + 1) = __PAIR64__(v4, v10);
    *v6 = v12;
    return sub_180323664(v8, &v13, v6);
  }
  return result;
}
