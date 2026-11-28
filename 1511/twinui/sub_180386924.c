/*
 * XREFs of sub_180386924 @ 0x180386924
 * Callers:
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 * Callees:
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_180386B20 @ 0x180386B20 (sub_180386B20.c)
 *     sub_180552A64 @ 0x180552A64 (sub_180552A64.c)
 */

__int64 __fastcall sub_180386924(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  _WORD *v5; // rax
  __int64 result; // rax
  __int64 v7; // r8
  GUID fmtid; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-10h]
  ULONG v10; // [rsp+68h] [rbp+28h] BYREF

  if ( !*a2 )
  {
    *(_DWORD *)(a1 + 354) = 0;
    *(_DWORD *)(a1 + 232) = 0;
    *(_DWORD *)(a1 + 132) = 0;
    return sub_180386B20(a1);
  }
  v4 = (_QWORD *)(a1 + 24);
  v5 = *(_WORD **)(a1 + 24);
  if ( v5 && *v5
    || (v9 = 5,
        fmtid = stru_1805F66C0.fmtid,
        sub_1800C57DC(a1 + 24),
        v4[1] = -1LL,
        v4[2] = -1LL,
        result = sub_18004DB8C(a2, (__int128 *)&fmtid, v4),
        (int)result >= 0) )
  {
    v9 = 14;
    fmtid = stru_1805F5E08.fmtid;
    *(_BYTE *)(a1 + 354) = sub_180252478(a2, (__int128 *)&fmtid);
    v9 = 14;
    fmtid = stru_1805F5E08.fmtid;
    sub_1800F8744(a2, (__int128 *)&fmtid, 0, &v10);
    *(_BYTE *)(a1 + 355) = v10 == 1;
    v9 = 4;
    fmtid = (GUID)xmmword_18063B040;
    if ( (int)sub_18004DC38(a2, (__int128 *)&fmtid, (ULONG *)(a1 + 108)) < 0
      || (v9 = 5, fmtid = (GUID)xmmword_18063C908, (int)sub_18004DC38(a2, (__int128 *)&fmtid, (ULONG *)(a1 + 104)) < 0) )
    {
      *(_DWORD *)(a1 + 104) = sub_180140BA4(0xBu);
      *(_DWORD *)(a1 + 108) = sub_180140BA4(0xAu);
    }
    v9 = 8;
    fmtid = (GUID)xmmword_18063C770;
    sub_1800F8744(a2, (__int128 *)&fmtid, 0, (ULONG *)(a1 + 232));
    *(_DWORD *)(a1 + 132) = sub_180552A64(*(unsigned int *)(a1 + 232));
    v9 = 11;
    fmtid = stru_1805F60B0.fmtid;
    sub_1802523C8((__int64)a2, (__int128 *)&fmtid, v7, (_BYTE *)(a1 + 356));
    v9 = 19;
    fmtid = (GUID)xmmword_1805F7290;
    *(_BYTE *)(a1 + 357) = sub_180252478(a2, (__int128 *)&fmtid);
    return sub_180386B20(a1);
  }
  return result;
}
