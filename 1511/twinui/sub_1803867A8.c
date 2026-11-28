/*
 * XREFs of sub_1803867A8 @ 0x1803867A8
 * Callers:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035F43C @ 0x18035F43C (sub_18035F43C.c)
 *     sub_18035F490 @ 0x18035F490 (sub_18035F490.c)
 */

__int64 __fastcall sub_1803867A8(__int64 a1, __int64 *a2)
{
  int v4; // edi
  bool v5; // bl
  GUID fmtid; // xmm0
  int v7; // eax
  _WORD *v8; // rax
  __int64 v9; // rsi
  GUID v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF

  if ( *a2 )
  {
    v4 = 0;
    if ( *(_BYTE *)(a1 + 354)
      || (v13 = 0LL, v5 = (int)sub_18035F43C((_QWORD *)(a1 + 16), &v13) >= 0, sub_1800CA7D0(&v13), v5) )
    {
      if ( *(_DWORD *)(a1 + 340) == 2 )
      {
        fmtid = rpkey.fmtid;
        v7 = 10;
      }
      else
      {
        fmtid = (GUID)xmmword_18063C8F0;
        v7 = 11;
      }
      v11 = fmtid;
      v12 = v7;
      sub_1800C57DC(a1 + 56);
      *(_QWORD *)(a1 + 64) = -1LL;
      *(_QWORD *)(a1 + 72) = -1LL;
      v4 = sub_18004DB8C(a2, (__int128 *)&v11, (_QWORD *)(a1 + 56));
    }
  }
  else
  {
    v4 = -2147467259;
  }
  if ( *(_BYTE *)(a1 + 367) )
  {
    if ( v4 < 0 || (v8 = *(_WORD **)(a1 + 56)) == 0LL || !*v8 )
    {
      v12 = 10;
      v11 = rpkey.fmtid;
      sub_1800C57DC(a1 + 56);
      *(_QWORD *)(a1 + 64) = -1LL;
      *(_QWORD *)(a1 + 72) = -1LL;
      v4 = sub_18004DB8C(a2, (__int128 *)&v11, (_QWORD *)(a1 + 56));
    }
  }
  if ( v4 < 0 )
  {
    v13 = 0LL;
    v4 = sub_18035F490((_QWORD *)(a1 + 16), &v13);
    if ( v4 >= 0 )
    {
      v9 = v13;
      sub_1800C57DC(a1 + 56);
      *(_QWORD *)(a1 + 64) = -1LL;
      *(_QWORD *)(a1 + 72) = -1LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 40LL))(v9, 0LL, a1 + 56);
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v4;
}
