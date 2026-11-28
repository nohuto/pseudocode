/*
 * XREFs of sub_18010CB10 @ 0x18010CB10
 * Callers:
 *     sub_1800044DC @ 0x1800044DC (sub_1800044DC.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_18004645C @ 0x18004645C (sub_18004645C.c)
 *     sub_18010FDD8 @ 0x18010FDD8 (sub_18010FDD8.c)
 *     sub_1801E0D38 @ 0x1801E0D38 (sub_1801E0D38.c)
 *     sub_180526550 @ 0x180526550 (sub_180526550.c)
 * Callees:
 *     sub_18000FBC8 @ 0x18000FBC8 (sub_18000FBC8.c)
 *     sub_18010CA9C @ 0x18010CA9C (sub_18010CA9C.c)
 *     sub_180141410 @ 0x180141410 (sub_180141410.c)
 *     sub_1801E0FA8 @ 0x1801E0FA8 (sub_1801E0FA8.c)
 */

void __fastcall sub_18010CB10(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_2;
  sub_18010CA9C(a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    sub_180141410(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = *(_DWORD **)(a1 + 48);
    if ( *v4 == 1 )
    {
      v5 = 2147942974LL;
      if ( (int)v4[23] < 0 )
        v5 = (unsigned int)v4[23];
      sub_1801E0FA8(v4, v5, &SRWLock);
      sub_18000FBC8(a1);
    }
  }
}
