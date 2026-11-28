/*
 * XREFs of sub_1803864B4 @ 0x1803864B4
 * Callers:
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 *     sub_180385900 @ 0x180385900 (sub_180385900.c)
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_180386044 @ 0x180386044 (sub_180386044.c)
 *     sub_18038662C @ 0x18038662C (sub_18038662C.c)
 *     sub_1803867A8 @ 0x1803867A8 (sub_1803867A8.c)
 *     sub_180386CF8 @ 0x180386CF8 (sub_180386CF8.c)
 *     sub_1803870E0 @ 0x1803870E0 (sub_1803870E0.c)
 *     sub_180387394 @ 0x180387394 (sub_180387394.c)
 */

__int64 __fastcall sub_1803864B4(__int64 a1)
{
  int v2; // ebx
  _WORD *v3; // rax
  int v4; // eax
  int v5; // eax
  GUID fmtid; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  *(_BYTE *)(a1 + 353) = 1;
  sub_1800F83FC(&v9, 0LL);
  v10 = 0LL;
  if ( (int)sub_1803847E8((_QWORD *)(a1 + 16), &v10) < 0 )
  {
    sub_18004DAB0(&v9);
    v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &stru_1805F6738,
           &v9);
    if ( v2 < 0 )
      goto LABEL_21;
    v3 = *(_WORD **)(a1 + 24);
    if ( !v3 || !*v3 )
    {
      v8 = 5;
      fmtid = stru_1805F66C0.fmtid;
      sub_1800C57DC(a1 + 24);
      *(_QWORD *)(a1 + 32) = -1LL;
      *(_QWORD *)(a1 + 40) = -1LL;
      v2 = sub_18004DB8C(&v9, (__int128 *)&fmtid, (_QWORD *)(a1 + 24));
    }
  }
  else
  {
    sub_18004DAB0(&v9);
    v2 = sub_180386044(a1, &v9);
    if ( v2 == -2147467259 )
      v2 = 0;
  }
  if ( v2 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 336) )
    {
      v5 = sub_180386CF8(a1, &v9);
      goto LABEL_20;
    }
    if ( *(_DWORD *)(a1 + 340) == 4 )
    {
      v2 = sub_1803870E0(a1, &v9);
      if ( v2 >= 0 )
        *(_WORD *)(a1 + 361) = 257;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 355) )
        v4 = sub_180387394(a1, &v9);
      else
        v4 = sub_18038662C(a1, &v9);
      v2 = v4;
    }
    if ( v2 >= 0 )
    {
      v5 = sub_1803867A8(a1, &v9);
LABEL_20:
      v2 = v5;
    }
  }
LABEL_21:
  sub_180008184(&v10);
  sub_1800F83B0(&v9);
  return (unsigned int)v2;
}
