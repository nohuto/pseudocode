/*
 * XREFs of sub_180105960 @ 0x180105960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 *     sub_1801055AC @ 0x1801055AC (sub_1801055AC.c)
 *     sub_1801056B8 @ 0x1801056B8 (sub_1801056B8.c)
 *     sub_180105700 @ 0x180105700 (sub_180105700.c)
 *     sub_18010575C @ 0x18010575C (sub_18010575C.c)
 *     sub_180105A58 @ 0x180105A58 (sub_180105A58.c)
 */

__int64 __fastcall sub_180105960(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( a2 == 26 )
  {
    if ( a3 || !a4 || wcsicmp((const wchar_t *)a4, L"Policy") )
      return 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
    sub_180105550(a1 - 88, 1);
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 53) != 1 )
    return 0LL;
  if ( a2 != 536 )
  {
    if ( a2 != 30 )
      return 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
    if ( *(_WORD *)(a1 + 72) != *(_WORD *)(a1 + 74) )
    {
      sub_1801055AC(a1 - 88);
      sub_18010575C(a1 - 88, 4);
      sub_1801056B8(a1 - 88);
    }
    goto LABEL_15;
  }
  if ( a3 == 32787 && a4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
    v7 = *(_QWORD *)a4 - 0x4DDFAD232B84C20ELL;
    if ( *(_QWORD *)a4 == 0x4DDFAD232B84C20ELL )
      v7 = *(_QWORD *)(a4 + 8) + 0x5A03814200FA246DLL;
    if ( v7 )
    {
      v10 = *(_QWORD *)a4 - 0x4C4DC03F3C0F4548LL;
      if ( *(_QWORD *)a4 == 0x4C4DC03F3C0F4548LL )
        v10 = *(_QWORD *)(a4 + 8) - 0x766368DE7E23F2B9LL;
      if ( v10 )
        goto LABEL_15;
      *(_BYTE *)(a1 + 55) = *(_BYTE *)(a4 + 20) == 0;
    }
    else
    {
      *(_BYTE *)(a1 + 56) = *(_BYTE *)(a4 + 20) != 0;
    }
    v8 = sub_180105A58(a1 - 88);
    sub_180105700(v9, v8);
LABEL_15:
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 112));
  }
  return 0LL;
}
