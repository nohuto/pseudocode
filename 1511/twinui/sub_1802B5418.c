/*
 * XREFs of sub_1802B5418 @ 0x1802B5418
 * Callers:
 *     sub_1802B1ED0 @ 0x1802B1ED0 (sub_1802B1ED0.c)
 *     sub_1802B1FA0 @ 0x1802B1FA0 (sub_1802B1FA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC990 @ 0x1801EC990 (sub_1801EC990.c)
 *     sub_1802B12AC @ 0x1802B12AC (sub_1802B12AC.c)
 *     sub_1802B235C @ 0x1802B235C (sub_1802B235C.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B32EC @ 0x1802B32EC (sub_1802B32EC.c)
 *     sub_1802B4190 @ 0x1802B4190 (sub_1802B4190.c)
 *     sub_1802B4254 @ 0x1802B4254 (sub_1802B4254.c)
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 *     sub_180547B28 @ 0x180547B28 (sub_180547B28.c)
 *     sub_180569EC0 @ 0x180569EC0 (sub_180569EC0.c)
 */

__int64 __fastcall sub_1802B5418(__int64 a1)
{
  const WCHAR **v2; // r12
  int v3; // r14d
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  const WCHAR *v10; // rax
  bool v11; // zf
  char v12; // al
  const WCHAR *v13; // rsi
  char v14; // al
  void *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  RTL_SRWLOCK *v20; // r8
  __int64 v21; // rdi
  LPVOID v22; // rax
  const WCHAR *v23; // rbx
  __int64 v24; // rcx
  PCWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-30h]
  __int64 v28; // [rsp+40h] [rbp-28h]
  LPCWCH lpString2; // [rsp+48h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-18h]
  __int64 v31; // [rsp+58h] [rbp-10h]
  HWND phwnd; // [rsp+B0h] [rbp+48h] BYREF
  int v33; // [rsp+B8h] [rbp+50h]
  void *ppv; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+60h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B100);
  sub_1802B4190(a1 + 1512);
  v2 = (const WCHAR **)(a1 + 272);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 272) )
  {
    if ( **v2 == 46 )
      *(_DWORD *)(a1 + 408) &= ~8u;
    else
      *(_DWORD *)(a1 + 408) |= 8u;
  }
  else
  {
    v4 = a1 + 272;
    if ( (*(_BYTE *)(a1 + 408) & 8) != 0 )
    {
      sub_1800C57DC(v4);
      *(_QWORD *)(a1 + 280) = -1LL;
      *(_QWORD *)(a1 + 288) = -1LL;
      v3 = sub_180569EC0(*(_QWORD *)(a1 + 256), v18, v19, a1 + 272);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 256);
      sub_1800C57DC(v4);
      *(_QWORD *)(a1 + 280) = -1LL;
      *(_QWORD *)(a1 + 288) = -1LL;
      v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 136LL))(
             v5,
             &xmmword_18063D3B8,
             a1 + 272);
      if ( v3 == -2147023728 )
        v3 = sub_1800C58B0(a1 + 272, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  v6 = *(_DWORD *)(a1 + 408);
  if ( (v6 & 8) != 0 && (v6 & 0x80u) == 0 )
  {
    phwnd = 0LL;
    sub_180008184((__int64 *)&phwnd);
    if ( (int)sub_180547B28(v7, *v2, v8, &phwnd) >= 0
      && (*(int (__fastcall **)(HWND, __int64, const wchar_t *))(*(_QWORD *)phwnd + 48LL))(
           phwnd,
           17760256LL,
           L"Action Protocol") >= 0 )
    {
      *(_DWORD *)(a1 + 408) |= 0x80u;
    }
    sub_180008184((__int64 *)&phwnd);
  }
  if ( v3 >= 0 )
  {
    if ( *(char *)(a1 + 408) < 0 )
    {
      lpString2 = 0LL;
      v9 = *(_QWORD *)(a1 + 256);
      v30 = 0LL;
      v31 = 0LL;
      sub_1800C57DC((__int64)&lpString2);
      v30 = -1LL;
      v31 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 40LL))(v9, 2147647488LL, &lpString2) >= 0 )
      {
        pszPath = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        sub_1800C57DC((__int64)&pszPath);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)sub_1801EC990(lpString2, &pszPath) >= 0 )
        {
          *(_DWORD *)(a1 + 408) &= ~0x80u;
          sub_180008184((__int64 *)(a1 + 256));
          v3 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_180612478, (void **)(a1 + 256));
          if ( v3 >= 0 )
          {
            sub_180008184((__int64 *)(a1 + 264));
            v3 = SHCreateShellItemArrayFromShellItem(*(IShellItem **)(a1 + 256), &stru_18061F928, (void **)(a1 + 264));
          }
        }
        sub_1800C57DC((__int64)&pszPath);
      }
      sub_1800C57DC((__int64)&lpString2);
    }
    if ( v3 >= 0 )
    {
      v10 = *v2;
      if ( !*v2 || !*v10 || (v11 = CompareStringOrdinal(v10, -1, &psz, -1, 1) == 2, v12 = 0, v11) )
        v12 = 1;
      *(_BYTE *)(a1 + 423) = v12;
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v3 = SHCreateAssociationRegistration(&stru_1806A7570, &ppv);
      if ( v3 >= 0 )
      {
        v13 = *v2;
        LODWORD(phwnd) = 0;
        if ( (*(int (__fastcall **)(void *, const WCHAR *, HWND *))(*(_QWORD *)ppv + 96LL))(ppv, v13, &phwnd) < 0
          || (v14 = 1, !(_DWORD)phwnd) )
        {
          v14 = 0;
        }
        *(_BYTE *)(a1 + 417) = v14;
        if ( *(_BYTE *)(a1 + 423) )
          goto LABEL_43;
        v15 = ppv;
        v16 = a1 + 384;
        if ( (*(_BYTE *)(a1 + 408) & 8) != 0 )
        {
          sub_1800C57DC(v16);
          *(_QWORD *)(a1 + 392) = -1LL;
          *(_QWORD *)(a1 + 400) = -1LL;
          v3 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64, __int64, __int64))(*(_QWORD *)v15 + 72LL))(
                 v15,
                 *v2,
                 1LL,
                 1LL,
                 a1 + 384);
        }
        else
        {
          sub_1800C57DC(v16);
          *(_QWORD *)(a1 + 392) = -1LL;
          *(_QWORD *)(a1 + 400) = -1LL;
          v3 = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD, __int64, __int64))(*(_QWORD *)v15 + 72LL))(
                 v15,
                 *v2,
                 0LL,
                 1LL,
                 a1 + 384);
          if ( v3 >= 0 )
          {
            v17 = *(_QWORD *)(a1 + 256);
            v35 = 0LL;
            sub_180008184(&v35);
            if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   0LL,
                   &unk_1806A9940,
                   &stru_1806214D8,
                   &v35) >= 0 )
            {
              v33 = 260;
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v35 + 32LL))(v35, 512LL, 5LL) >= 0 )
                *(_DWORD *)(a1 + 428) |= 1u;
            }
            sub_180008184(&v35);
          }
        }
        if ( v3 == -2147023741 )
LABEL_43:
          v3 = 0;
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
  sub_1802B32EC(a1 + 1512, *v2, a1 + 384, *(_DWORD *)(a1 + 408));
  if ( v3 >= 0 )
  {
    v3 = sub_1802B4C74(a1);
    if ( v3 >= 0 )
    {
      v3 = sub_1802B5204(a1);
      if ( v3 >= 0 )
      {
        sub_1802B12AC(a1 + 1512);
        v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 272LL))(*(_QWORD *)(a1 + 64));
        if ( v3 >= 0 )
        {
          v21 = *(_QWORD *)(a1 + 1560);
          v22 = sub_1802B2A84();
          if ( sub_1800C8618((__int64)v22) )
          {
            v23 = *v2;
            sub_1802B2A84();
            sub_1802B235C(v24, (__int64)v23, v21 + 8);
          }
          if ( IUnknown_GetWindow(*(IUnknown **)(a1 + 64), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v3 = *(_BYTE *)(a1 + 416) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *(_BYTE *)(a1 + 56) )
        sub_18005810C(&stru_18075D560);
    }
  }
  LOBYTE(v20) = *(_BYTE *)(a1 + 416);
  sub_1802B4254(a1 + 1512, v3, v20);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B140);
  return (unsigned int)v3;
}
