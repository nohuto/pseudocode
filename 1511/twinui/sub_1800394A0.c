/*
 * XREFs of sub_1800394A0 @ 0x1800394A0
 * Callers:
 *     sub_180038CF0 @ 0x180038CF0 (sub_180038CF0.c)
 * Callees:
 *     sub_180039880 @ 0x180039880 (sub_180039880.c)
 */

__int64 __fastcall sub_1800394A0(__int64 a1)
{
  int v2; // ecx
  int v3; // edx
  bool v4; // si
  int v5; // edi
  char v6; // di
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = (unsigned int)(v3 - 45) <= 1;
  if ( v3 == 4095 || *(_BYTE *)(a1 + 145) && (unsigned int)(v3 - 45) > 1 )
    goto LABEL_26;
  v5 = *(_DWORD *)(a1 + 36) >> 23;
  sub_180039880(*(HWND *)(a1 + 48));
  v6 = v5 & 1;
  if ( v6 )
    sub_180039880(*(HWND *)(a1 + 48));
  if ( *(_DWORD *)(a1 + 64) || *(_DWORD *)(a1 + 68) )
    *(_DWORD *)(a1 + 36) &= ~0x200000u;
  v7 = v4 ? 0LL : a1 + 128;
  v8 = v6 ? a1 + 112 : 0LL;
  v9 = v6 ? a1 + 96 : 0LL;
  v2 = dwmapi_141(
         *(_QWORD *)(a1 + 48),
         *(_DWORD *)(a1 + 36) ^ (*(_DWORD *)(a1 + 32) ^ *(_DWORD *)(a1 + 36)) & 0xFFFu,
         a1 + 64,
         a1 + 80,
         v9,
         v8,
         v7);
  if ( v2 >= 0 )
  {
LABEL_26:
    if ( *(_QWORD *)(a1 + 56) )
      return (unsigned int)dwmapi_139(*(_QWORD *)(a1 + 56), *(_DWORD *)(a1 + 40) & 0xFFFFF000 | 0x2B);
  }
  return (unsigned int)v2;
}
