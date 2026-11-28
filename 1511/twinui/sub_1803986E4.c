/*
 * XREFs of sub_1803986E4 @ 0x1803986E4
 * Callers:
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 *     sub_18032E088 @ 0x18032E088 (sub_18032E088.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 * Callees:
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_180398A54 @ 0x180398A54 (sub_180398A54.c)
 */

__int64 __fastcall sub_1803986E4(int a1, __int64 a2, int a3, char a4, char a5, _QWORD *a6)
{
  unsigned int v6; // eax
  char v9; // r10
  char *v10; // rax
  int v11; // edx
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h] BYREF
  int v15[7]; // [rsp+2Ch] [rbp-1Ch] BYREF

  v6 = a2;
  LOBYTE(a2) = a4;
  sub_180398A54(v6, a2, &v13, &v14);
  v10 = sub_18004C2A8(a1, 0, a3, v9);
  v11 = *((_DWORD *)v10 + 9) - *((_DWORD *)v10 + 7);
  v15[0] = *((_DWORD *)v10 + 8) - *((_DWORD *)v10 + 6);
  v15[1] = v11;
  sub_180286080((int *)&v13, v15, v13, v14);
  result = v13;
  *a6 = v13;
  return result;
}
