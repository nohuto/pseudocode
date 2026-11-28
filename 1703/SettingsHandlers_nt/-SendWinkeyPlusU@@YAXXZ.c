/*
 * XREFs of ?SendWinkeyPlusU@@YAXXZ @ 0x18023DA24
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

void SendWinkeyPlusU(void)
{
  int v0; // ebx
  char v1; // di
  char v2; // bl
  char v3; // di
  char v4; // bl
  char v5; // di
  unsigned int v6; // edx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  tagINPUT pInputs[16]; // [rsp+28h] [rbp-E0h] BYREF

  v0 = (unsigned __int16)GetKeyState(162) >> 15;
  v1 = v0 | 2;
  if ( (GetKeyState(163) & 0x8000) == 0 )
    v1 = v0;
  v2 = v1 | 4;
  if ( (GetKeyState(164) & 0x8000) == 0 )
    v2 = v1;
  v3 = v2 | 8;
  if ( (GetKeyState(165) & 0x8000) == 0 )
    v3 = v2;
  v4 = v3 | 0x10;
  if ( (GetKeyState(160) & 0x8000) == 0 )
    v4 = v3;
  pInputs[0].type = 0;
  v5 = v4 | 0x20;
  if ( (GetKeyState(161) & 0x8000) == 0 )
    v5 = v4;
  memset_0(&pInputs[0].mi, 0, 0x278uLL);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    pInputs[0].type = 1;
    v6 = 1;
    pInputs[0].ki.wVk = 162;
    pInputs[0].mi.dy = 2;
  }
  if ( (v5 & 2) != 0 )
  {
    v7 = v6++;
    v8 = 5 * v7;
    pInputs[v8 / 5].type = 1;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v8) = 163;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v8) = 3;
  }
  if ( (v5 & 4) != 0 )
  {
    v9 = v6++;
    v10 = 5 * v9;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v10) = 164;
    pInputs[v10 / 5].type = 1;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v10) = 2;
  }
  if ( (v5 & 8) != 0 )
  {
    v11 = v6++;
    v12 = 5 * v11;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v12) = 165;
    pInputs[v12 / 5].type = 1;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v12) = 3;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v13 = v6++;
    v14 = 5 * v13;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v14) = 160;
    pInputs[v14 / 5].type = 1;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v14) = 2;
  }
  if ( (v5 & 0x20) != 0 )
  {
    v15 = v6++;
    v16 = 5 * v15;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v16) = 161;
    pInputs[v16 / 5].type = 1;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v16) = 2;
  }
  v17 = v6;
  v18 = v6 + 1;
  v19 = 5 * v17;
  pInputs[v19 / 5].type = 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v19) = 91;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v19) = 0;
  v20 = 5 * v18;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v20) = 85;
  v21 = (unsigned int)(v18 + 1);
  pInputs[v20 / 5].type = 1;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v20) = 0;
  v22 = 5 * v21;
  LODWORD(v21) = v21 + 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v22) = 85;
  pInputs[v22 / 5].type = 1;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v22) = 2;
  v23 = 5LL * (unsigned int)v21;
  pInputs[v23 / 5].type = 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v23) = 91;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v23) = 2;
  SendInput(v21 + 1, pInputs, 40);
}
