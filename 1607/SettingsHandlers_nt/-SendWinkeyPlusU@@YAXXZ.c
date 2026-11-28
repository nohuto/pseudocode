/*
 * XREFs of ?SendWinkeyPlusU@@YAXXZ @ 0x180299F60
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

void SendWinkeyPlusU(void)
{
  char v0; // bl
  int v1; // edx
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  tagINPUT pInputs[16]; // [rsp+28h] [rbp-E0h] BYREF

  v0 = GetKeyState(162) < 0;
  if ( GetKeyState(163) < 0 )
    v0 |= 2u;
  if ( GetKeyState(164) < 0 )
    v0 |= 4u;
  if ( GetKeyState(165) < 0 )
    v0 |= 8u;
  if ( GetKeyState(160) < 0 )
    v0 |= 0x10u;
  if ( GetKeyState(161) < 0 )
    v0 |= 0x20u;
  pInputs[0].type = 0;
  memset_0(&pInputs[0].mi, 0, 0x278uLL);
  v1 = 0;
  if ( (v0 & 1) != 0 )
  {
    pInputs[0].type = 1;
    pInputs[0].ki.wVk = 162;
    v1 = 1;
    pInputs[0].mi.dy = 2;
  }
  if ( (v0 & 2) != 0 )
  {
    v2 = v1++;
    v3 = 5 * v2;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v3) = 163;
    pInputs[v3 / 5].type = 1;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v3) = 3;
  }
  if ( (v0 & 4) != 0 )
  {
    v4 = v1++;
    v5 = 5 * v4;
    pInputs[v5 / 5].type = 1;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v5) = 164;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v5) = 2;
  }
  if ( (v0 & 8) != 0 )
  {
    v6 = v1++;
    v7 = 5 * v6;
    pInputs[v7 / 5].type = 1;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v7) = 165;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v7) = 3;
  }
  if ( (v0 & 0x10) != 0 )
  {
    v8 = v1++;
    v9 = 5 * v8;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v9) = 160;
    pInputs[v9 / 5].type = 1;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v9) = 2;
  }
  if ( (v0 & 0x20) != 0 )
  {
    v10 = v1++;
    v11 = 5 * v10;
    pInputs[v11 / 5].type = 1;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v11) = 161;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v11) = 2;
  }
  v12 = v1;
  v13 = v1 + 1;
  v14 = 5 * v12;
  v15 = v13;
  pInputs[v14 / 5].type = 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v14) = 91;
  ++v13;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v14) = 0;
  v16 = 5 * v15;
  v17 = v13;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v16) = 85;
  ++v13;
  pInputs[v16 / 5].type = 1;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v16) = 0;
  v18 = 5 * v17;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v18) = 85;
  pInputs[v18 / 5].type = 1;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v18) = 2;
  v19 = 5LL * v13;
  pInputs[v19 / 5].type = 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v19) = 91;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v19) = 2;
  SendInput(v13 + 1, pInputs, 40);
}
