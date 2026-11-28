/*
 * XREFs of LfsUpdateLfcbFromNoRestart @ 0x1C015CCCC
 * Callers:
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromNoRestart(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7)
{
  int i; // ecx
  int v10; // ecx
  __int64 v11; // r11
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // edx
  int v16; // r9d
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  int v19; // ecx
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = a2;
  for ( i = 0; a2; a2 >>= 1 )
    ++i;
  *(_DWORD *)(a1 + 428) |= 0x24u;
  v10 = i - 3;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = (a3 >> v10) + 2;
  *(_DWORD *)(a1 + 124) = v10;
  *(_QWORD *)(a1 + 104) = v12;
  *(_DWORD *)(a1 + 120) = 64 - v10;
  *(_QWORD *)(a1 + 64) = v11;
  v13 = v12 + 1;
  *(_QWORD *)(a1 + 272) = 0LL;
  v14 = v12 << v10;
  *(_QWORD *)(a1 + 112) = v13;
  *(_QWORD *)(a1 + 264) = v14;
  *(_QWORD *)(a1 + 352) = v14;
  *(_QWORD *)(a1 + 344) = v14;
  *(_QWORD *)(a1 + 280) = v14;
  if ( a6 )
    *(_DWORD *)(a1 + 428) |= 1u;
  if ( a7 )
    *(_DWORD *)(a1 + 428) |= 2u;
  else
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 40);
  v15 = *(_DWORD *)(a1 + 40);
  v16 = 2 * *(unsigned __int16 *)(a1 + 418);
  v17 = (v16 + *(unsigned __int16 *)(a1 + 420) + 7) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 80) = v17;
  *(_QWORD *)(a1 + 88) = v15 - v17;
  v18 = *(_DWORD *)(a1 + 88);
  *(_WORD *)(a1 + 96) = 48;
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v15);
    *(_DWORD *)(a1 + 408) = v18 - 48;
  }
  else
  {
    *(_DWORD *)(a1 + 408) = v18;
  }
  v19 = *(_DWORD *)(a1 + 52);
  v20 = (v16 + 37) & 0xFFFFFFF8;
  *(_WORD *)(a1 + 216) = 64;
  *(_DWORD *)(a1 + 76) = v20;
  *(_WORD *)(a1 + 256) = a4;
  *(_DWORD *)(a1 + 84) = v15 - v20;
  v21 = *(_QWORD *)(a1 + 32) - v11;
  *(_QWORD *)(a1 + 376) = v21;
  *(_DWORD *)(a1 + 236) = 160 * a4 + 64;
  v22 = v21 >> v19;
  v23 = *(unsigned int *)(a1 + 408);
  *(_DWORD *)(a1 + 488) = a5;
  v24 = v22 * v23;
  result = v22 * v18;
  *(_QWORD *)(a1 + 392) = v24;
  *(_QWORD *)(a1 + 368) = result;
  *(_QWORD *)(a1 + 400) = v24;
  return result;
}
