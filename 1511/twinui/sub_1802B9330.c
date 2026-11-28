/*
 * XREFs of sub_1802B9330 @ 0x1802B9330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802B9538 @ 0x1802B9538 (sub_1802B9538.c)
 */

__int64 __fastcall sub_1802B9330(__int64 a1, __int64 a2, int a3)
{
  int v6; // ecx
  __int64 v8; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+48h] [rbp-40h]
  int v10; // [rsp+4Ch] [rbp-3Ch]
  tagRECT rc; // [rsp+50h] [rbp-38h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 40) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802B9538(v6, (unsigned int)&unk_180659840, a2, 0, 0, 0, 0);
  v8 = a2;
  v9 = a3;
  v10 = 2;
  SetRectEmpty(&rc);
  return sub_180146ED8(a1 - 112, (__int64)&v8);
}
