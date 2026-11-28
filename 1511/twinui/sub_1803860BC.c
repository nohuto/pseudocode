/*
 * XREFs of sub_1803860BC @ 0x1803860BC
 * Callers:
 *     sub_1803851A0 @ 0x1803851A0 (sub_1803851A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035F43C @ 0x18035F43C (sub_18035F43C.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 */

__int64 __fastcall sub_1803860BC(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_180386024(a1);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    if ( (int)sub_1803847E8((_QWORD *)(a1 + 16), &v9) < 0 )
    {
      v6 = sub_18035F43C((_QWORD *)(a1 + 16), &v8);
    }
    else
    {
      v5 = v9;
      sub_1800CA7D0(&v8);
      v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v5 + 80LL))(v5, &unk_1806BD640, 4LL);
    }
    v4 = v6;
    sub_180008184(&v9);
    if ( v4 >= 0 )
    {
      sub_180007414(&v8);
      *a2 = v8;
    }
  }
  sub_1800CA7D0(&v8);
  return (unsigned int)v4;
}
