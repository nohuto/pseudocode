/*
 * XREFs of sub_180499924 @ 0x180499924
 * Callers:
 *     sub_180499C48 @ 0x180499C48 (sub_180499C48.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180499924(__int64 a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rax

  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = (__int64)v7;
  if ( v7 )
  {
    *v7 = off_18061E7D0;
    v7[2] = a4[1];
    v7[3] = a4[2];
    v9 = *a4;
    *a4 = 0LL;
    a4[2] = 0LL;
    a4[1] = 0LL;
    *(_QWORD *)(v8 + 8) = v9;
    *(_BYTE *)(v8 + 32) = 0;
    *((_BYTE *)a4 + 24) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  return sub_1801F8754(a1, a2, 0, v8);
}
