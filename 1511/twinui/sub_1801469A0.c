/*
 * XREFs of sub_1801469A0 @ 0x1801469A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 *     sub_1801476E4 @ 0x1801476E4 (sub_1801476E4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802B9538 @ 0x1802B9538 (sub_1802B9538.c)
 */

__int64 __fastcall sub_1801469A0(__int64 a1, __int64 a2, const RECT *a3, int a4)
{
  int v8; // ecx
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  CopyRect((LPRECT)(a1 + 24), a3);
  *(_DWORD *)(a1 + 40) = a4;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( a4 == 1 && (qword_18075F640 & 8) != 0 )
    sub_1802B9538(v8, (unsigned int)&unk_180658A28, a2, a3->left, a3->top, a3->right, a3->bottom);
  sub_1801476E4(v10, a2, 1LL, a3, a4);
  return sub_180146ED8(a1 - 112, v10);
}
