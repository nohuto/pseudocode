/*
 * XREFs of sub_18004E984 @ 0x18004E984
 * Callers:
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_1803629D8 @ 0x1803629D8 (sub_1803629D8.c)
 *     sub_1804B6440 @ 0x1804B6440 (sub_1804B6440.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_180051014 @ 0x180051014 (sub_180051014.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004E984(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  int v9; // r14d
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdi
  _WORD *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v9 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(a1, &unk_18060DF30, a2);
  sub_180008184(&v18);
  v11 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &unk_18060DEE8, &v18);
  if ( v11 >= 0 )
  {
    if ( a2 )
    {
      v12 = v18;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      sub_1800C57DC(&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (*(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0
        && v14
        && *v14
        && (int)sub_1800C5F00(v17, L"%s;%s", a2) >= 0 )
      {
        v9 = v17[0];
      }
      sub_1800C57DC(&v14);
    }
    v11 = sub_180051014(v18, v9, a3, a4, a5);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v10, &unk_18060DDE0, a2, (unsigned int)v11);
  sub_1800C57DC(v17);
  sub_180008184(&v18);
  return (unsigned int)v11;
}
