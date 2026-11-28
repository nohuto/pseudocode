/*
 * XREFs of sub_1804B89E4 @ 0x1804B89E4
 * Callers:
 *     sub_1804B8AB8 @ 0x1804B8AB8 (sub_1804B8AB8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

ULONGLONG __fastcall sub_1804B89E4(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  ULONGLONG result; // rax

  *(_DWORD *)a1 = 0;
  v2 = *(_TP_TIMER **)(a1 + 8);
  if ( v2 )
  {
    CloseThreadpoolTimer(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_BYTE *)(a1 + 24) = 0;
  sub_1800C57DC(a1 + 32);
  sub_1800C57DC(a1 + 56);
  *(_OWORD *)(a1 + 80) = xmmword_1805EE448;
  result = GetTickCount64();
  *(_QWORD *)(a1 + 96) = result;
  return result;
}
