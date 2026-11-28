/*
 * XREFs of sub_1801ED488 @ 0x1801ED488
 * Callers:
 *     sub_1801E8B80 @ 0x1801E8B80 (sub_1801E8B80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC990 @ 0x1801EC990 (sub_1801EC990.c)
 *     sub_1801ECDA4 @ 0x1801ECDA4 (sub_1801ECDA4.c)
 *     sub_1801ED13C @ 0x1801ED13C (sub_1801ED13C.c)
 *     sub_1801ED1A8 @ 0x1801ED1A8 (sub_1801ED1A8.c)
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 *     sub_180592FD8 @ 0x180592FD8 (sub_180592FD8.c)
 */

__int64 __fastcall sub_1801ED488(LPCWCH lpString2)
{
  wchar_t *v2; // rsi
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  LPCWCH lpString2a; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h]
  __int64 v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  __int64 v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-11h]
  LPCWCH v17; // [rsp+60h] [rbp-9h] BYREF
  __int64 v18; // [rsp+68h] [rbp-1h]
  __int64 v19; // [rsp+70h] [rbp+7h]
  LPCWCH lpString1; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+80h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+1Fh]
  __int64 v23; // [rsp+90h] [rbp+27h] BYREF
  __int64 v24; // [rsp+98h] [rbp+2Fh]
  __int64 v25; // [rsp+A0h] [rbp+37h]
  void *ppv; // [rsp+D8h] [rbp+6Fh] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&stru_1806A7570, &ppv) >= 0 )
  {
    lpString1 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    sub_1800C57DC((__int64)&lpString1);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)sub_1801ECDA4((__int64 *)ppv, (__int64)lpString2, &lpString1) >= 0 )
    {
      if ( sub_1801ED13C(lpString2) )
      {
        v2 = (wchar_t *)off_1806A9128;
        do
        {
          lpString2a = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          sub_1800C57DC((__int64)&lpString2a);
          v3 = *(_QWORD *)v2;
          v12 = -1LL;
          v13 = -1LL;
          v4 = sub_1801ECDA4((__int64 *)ppv, v3, &lpString2a);
          if ( v4 == -2147023741 || v4 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
          {
            v14 = 0LL;
            v15 = 0LL;
            v16 = 0LL;
            sub_1800C57DC((__int64)&v14);
            v5 = *(_QWORD *)v2;
            v15 = -1LL;
            v16 = -1LL;
            if ( (int)sub_18056137C(lpString1, v5, &v14) >= 0 )
              (*(void (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                v14,
                *(_QWORD *)v2,
                1LL);
            sub_1800C57DC((__int64)&v14);
          }
          sub_1800C57DC((__int64)&lpString2a);
          v2 += 4;
        }
        while ( v2 != L"http" );
      }
      else
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        sub_1800C57DC((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        if ( (int)sub_1801EC990(lpString2, &v14) >= 0 )
        {
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          sub_1800C57DC((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          if ( (int)sub_18056137C(lpString1, v14, &v17) >= 0 )
          {
            lpString2a = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            sub_1800C57DC((__int64)&lpString2a);
            v12 = -1LL;
            v13 = -1LL;
            v6 = sub_1801ECDA4((__int64 *)ppv, v14, &lpString2a);
            if ( v6 == -2147023741 || v6 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, LPCWCH, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v17, v14, 1LL);
            sub_1800C57DC((__int64)&lpString2a);
          }
          sub_1800C57DC((__int64)&v17);
        }
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        sub_1800C57DC((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        if ( (int)sub_1801ED1A8(lpString2, &v23) >= 0 )
        {
          lpString2a = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          sub_1800C57DC((__int64)&lpString2a);
          v7 = v23;
          v12 = -1LL;
          v13 = -1LL;
          if ( (int)sub_18056137C(lpString1, v23, &lpString2a) < 0 )
          {
            sub_180592FD8(v8, v7);
          }
          else
          {
            v17 = 0LL;
            v18 = 0LL;
            v19 = 0LL;
            sub_1800C57DC((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            v9 = sub_1801ECDA4((__int64 *)ppv, v7, &v17);
            if ( v9 == -2147023741 || v9 >= 0 && CompareStringOrdinal(lpString1, -1, v17, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, LPCWCH, __int64, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                lpString2a,
                v7,
                1LL);
            sub_1800C57DC((__int64)&v17);
          }
          sub_1800C57DC((__int64)&lpString2a);
        }
        sub_1800C57DC((__int64)&v23);
        sub_1800C57DC((__int64)&v14);
      }
    }
    sub_1800C57DC((__int64)&lpString1);
  }
  return sub_180008184((__int64 *)&ppv);
}
