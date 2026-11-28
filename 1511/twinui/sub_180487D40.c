/*
 * XREFs of sub_180487D40 @ 0x180487D40
 * Callers:
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_180488640 @ 0x180488640 (sub_180488640.c)
 */

void __fastcall sub_180487D40(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rdx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  char v12; // al
  int v13; // eax
  int v14; // r8d
  int v15; // r9d
  _DWORD v16[60]; // [rsp+30h] [rbp-D0h] BYREF

  if ( *(_DWORD *)(a1 + 96) && *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) )
  {
    v2 = sub_180488640();
    v3 = v2;
    if ( v2 == 3 )
    {
      memset(v16, 0, 0xB0uLL);
      v4 = *(const wchar_t **)(a1 + 16);
      v16[2] = *(unsigned __int8 *)(a1 + 93);
      v16[6] = *(_DWORD *)(a1 + 56);
      v16[10] = *(unsigned __int8 *)(a1 + 94);
      v16[14] = *(_DWORD *)(a1 + 84);
      v16[0] = 16;
      v16[1] = 1;
      v16[4] = 16;
      v16[5] = 1;
      v16[8] = 16;
      v16[9] = 1;
      v16[12] = 16;
      v16[13] = 1;
      sub_1801F2170((__int64)&v16[16], v4);
      sub_1801F2170((__int64)&v16[20], *(const wchar_t **)(a1 + 24));
      v5 = *(const wchar_t **)(a1 + 32);
      v16[26] = *(_DWORD *)(a1 + 88);
      v16[24] = v6;
      v16[25] = v7;
      sub_1801F2170((__int64)&v16[28], v5);
      sub_1801F2170((__int64)&v16[32], *(const wchar_t **)(a1 + 40));
      sub_1801F2170((__int64)&v16[36], *(const wchar_t **)a1);
      sub_1801F2170((__int64)&v16[40], *(const wchar_t **)(a1 + 8));
      v8 = 9765LL;
      v9 = 11LL;
    }
    else
    {
      if ( v2 == -1 )
        return;
      memset(v16, 0, sizeof(v16));
      sub_1801F2170((__int64)v16, *(const wchar_t **)a1);
      v10 = *(_QWORD *)(a1 + 48);
      v11 = *(const wchar_t **)(a1 + 8);
      v16[4] = 16;
      v16[6] = v3;
      v16[5] = 1;
      v16[10] = *(_DWORD *)(v10 + 4);
      v16[8] = 16;
      v16[9] = 1;
      v12 = *(_BYTE *)(v10 + 12);
      v16[12] = 16;
      v16[14] = (unsigned __int8)(v12 & 2) >> 1;
      v16[18] = *(_DWORD *)(a1 + 56);
      v16[22] = *(_DWORD *)(a1 + 60);
      v16[26] = *(_DWORD *)(a1 + 64);
      v16[30] = *(_DWORD *)(a1 + 72);
      v16[34] = *(unsigned __int8 *)(a1 + 92);
      v16[38] = *(_DWORD *)(a1 + 76);
      v16[13] = 1;
      v16[16] = 16;
      v16[17] = 1;
      v16[20] = 16;
      v16[21] = 1;
      v16[24] = 16;
      v16[25] = 1;
      v16[28] = 16;
      v16[29] = 1;
      v16[32] = 16;
      v16[33] = 1;
      v16[36] = 16;
      v16[37] = 1;
      sub_1801F2170((__int64)&v16[40], v11);
      v8 = 8257LL;
      v16[46] = *(_DWORD *)(a1 + 68);
      v16[50] = *(_DWORD *)(a1 + 80);
      v16[54] = *(_DWORD *)(a1 + 100);
      v13 = *(_DWORD *)(a1 + 104);
      v16[44] = v14;
      v16[45] = v15;
      v16[48] = v14;
      v16[49] = v15;
      v16[52] = v14;
      v16[53] = v15;
      v16[56] = v14;
      v9 = 15LL;
      v16[57] = v15;
      v16[58] = v13;
    }
    WinSqmAddToStreamEx(0LL, v8, v9, v16, 0);
  }
}
