/*
 * XREFs of sub_1803871A8 @ 0x1803871A8
 * Callers:
 *     sub_1803870E0 @ 0x1803870E0 (sub_1803870E0.c)
 *     sub_180387394 @ 0x180387394 (sub_180387394.c)
 * Callees:
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_18038483C @ 0x18038483C (sub_18038483C.c)
 *     sub_180384884 @ 0x180384884 (sub_180384884.c)
 *     sub_18038750C @ 0x18038750C (sub_18038750C.c)
 */

__int64 __fastcall sub_1803871A8(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // r8
  _WORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  ULONG v10; // eax
  GUID fmtid; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+30h] [rbp-10h]
  ULONG v14; // [rsp+78h] [rbp+38h] BYREF
  ULONG v15; // [rsp+80h] [rbp+40h] BYREF

  if ( *a2 )
  {
    v13 = 100;
    fmtid = (GUID)xmmword_1805F5E20;
    sub_180384884(a2, (__int128 *)&fmtid, a3, (ULONGLONG *)(a1 + 328));
    if ( *(_BYTE *)(a1 + 355) )
    {
      v13 = 11;
      fmtid = stru_1805F60B0.fmtid;
      sub_1802523C8((__int64)a2, (__int128 *)&fmtid, v5, (_BYTE *)(a1 + 356));
      v13 = 19;
      fmtid = (GUID)xmmword_1805F7290;
      *(_BYTE *)(a1 + 357) = sub_180252478(a2, (__int128 *)&fmtid);
      v13 = 18;
      fmtid = (GUID)xmmword_18063C818;
      sub_1800C57DC(a1 + 80);
      *(_QWORD *)(a1 + 88) = -1LL;
      *(_QWORD *)(a1 + 96) = -1LL;
      sub_18004DB8C(a2, (__int128 *)&fmtid, (_QWORD *)(a1 + 80));
      v6 = *(_WORD **)(a1 + 80);
      if ( !v6 || !*v6 )
      {
        sub_1800C57DC(a1 + 80);
        *(_QWORD *)(a1 + 88) = -1LL;
        *(_QWORD *)(a1 + 96) = -1LL;
        sub_180047BA8(v7, (_QWORD *)(a1 + 80));
      }
      v13 = 15;
      fmtid = (GUID)xmmword_1805F5DA8;
      sub_1800C57DC(a1 + 240);
      *(_QWORD *)(a1 + 248) = -1LL;
      *(_QWORD *)(a1 + 256) = -1LL;
      sub_18038483C(a2, (__int64)&fmtid, v8, (LPWSTR *)(a1 + 240));
      v13 = 7;
      fmtid = (GUID)xmmword_1805F5D90;
      sub_1800F8744(a2, (__int128 *)&fmtid, 0, &v14);
      v9 = sub_18038750C(v14, a1 + 365);
      *(_DWORD *)(a1 + 224) = v9;
      if ( v9 == 1 )
      {
        v13 = 22;
        fmtid = (GUID)xmmword_18063C800;
        sub_1800F8744(a2, (__int128 *)&fmtid, 0, &v15);
        v10 = v15;
        if ( v15 == -1 )
          v10 = 0;
        *(_DWORD *)(a1 + 228) = v10;
      }
      if ( *(_DWORD *)(a1 + 224) )
      {
        *(_DWORD *)(a1 + 112) |= 0x101u;
        *(_WORD *)(a1 + 361) = 257;
      }
    }
  }
  return 0LL;
}
