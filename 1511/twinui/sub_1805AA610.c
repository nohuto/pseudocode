/*
 * XREFs of sub_1805AA610 @ 0x1805AA610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall sub_1805AA610(__int64 a1)
{
  unsigned int v2; // eax
  ULONGLONG result; // rax
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 576) )
  {
    v2 = GetTickCount64() - *(_DWORD *)(a1 + 576);
    v4[0] = 0x100000010LL;
    v4[1] = v2;
    WinSqmAddToStreamEx(0LL, 11712LL, 1LL, v4, 0);
  }
  *(_DWORD *)(a1 + 700) = 0;
  result = GetTickCount64();
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 568) = result;
  return result;
}
