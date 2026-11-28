/*
 * XREFs of sub_180225454 @ 0x180225454
 * Callers:
 *     sub_1800F80B0 @ 0x1800F80B0 (sub_1800F80B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180225454(__int64 a1, __int64 a2, unsigned int a3)
{
  const GUID *v6; // rsi
  __int64 v7; // rbp
  __int64 result; // rax
  void *ppvOut; // [rsp+68h] [rbp+20h] BYREF

  if ( (dword_180762998 & 1) == 0 )
  {
    dword_180762998 |= 1u;
    stru_180761908 = stru_1805F55A0;
    xmmword_180761918 = (__int128)stru_1805F0370;
  }
  v6 = &stru_180761908;
  v7 = 2LL;
  do
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), v6, &stru_1805F5380, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    result = sub_180008184((__int64 *)&ppvOut);
    ++v6;
    --v7;
  }
  while ( v7 );
  return result;
}
