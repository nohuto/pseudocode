/*
 * XREFs of sub_1805AA690 @ 0x1805AA690
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805AA690(__int64 a1)
{
  int v2; // eax
  _DWORD v4[10]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 576) = GetTickCount64();
  memset(v4, 0, 0x20uLL);
  v4[2] = *(_DWORD *)(a1 + 700);
  v2 = *(_DWORD *)(a1 + 576) - *(_DWORD *)(a1 + 568);
  v4[0] = 16;
  v4[4] = 16;
  v4[1] = 1;
  v4[5] = 1;
  v4[6] = v2;
  return WinSqmAddToStreamEx(0LL, 11710LL, 2LL, v4, 0);
}
