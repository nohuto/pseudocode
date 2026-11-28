/*
 * XREFs of sub_18036147C @ 0x18036147C
 * Callers:
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_18036256C @ 0x18036256C (sub_18036256C.c)
 * Callees:
 *     sub_180033DC8 @ 0x180033DC8 (sub_180033DC8.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_1801E3AA4 @ 0x1801E3AA4 (sub_1801E3AA4.c)
 */

__int64 __fastcall sub_18036147C(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx

  v10 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v10;
  if ( v10 )
  {
    sub_1801E3AA4((__int64)v10, a2, (__int64)&off_1806BB230, 13, a3);
    v11[7] = 0LL;
    *v11 = &off_180678AA8;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = sub_180033DC8((__int64)v11, a5, a4);
    if ( v12 >= 0 )
    {
      if ( !a4 || !*((_BYTE *)v11 + 24) )
      {
LABEL_11:
        if ( v12 >= 0 )
        {
          *a6 = v11;
          goto LABEL_15;
        }
        goto LABEL_13;
      }
      v12 = -2147221503;
      if ( (qword_18075F640 & 0x40) != 0 )
      {
        sub_180050F78(v13, &stru_180659070, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
        goto LABEL_11;
      }
    }
LABEL_13:
    sub_1801E3A30(v11, 1);
    goto LABEL_14;
  }
  v12 = -2147024882;
LABEL_14:
  *a6 = 0LL;
LABEL_15:
  if ( v12 == 1 )
    return 0;
  return (unsigned int)v12;
}
