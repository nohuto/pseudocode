/*
 * XREFs of sub_180220894 @ 0x180220894
 * Callers:
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219D50 @ 0x180219D50 (sub_180219D50.c)
 *     sub_18021A540 @ 0x18021A540 (sub_18021A540.c)
 *     sub_180221C60 @ 0x180221C60 (sub_180221C60.c)
 *     sub_18022275C @ 0x18022275C (sub_18022275C.c)
 *     sub_180222C24 @ 0x180222C24 (sub_180222C24.c)
 *     sub_180222FE8 @ 0x180222FE8 (sub_180222FE8.c)
 */

_BOOL8 __fastcall sub_180220894(__int64 a1)
{
  PCWSTR *v1; // rsi
  LPVOID v2; // rbx
  int v4; // r15d
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  LPVOID v7; // rbx
  _WORD *v8; // rax
  LPVOID v9; // rbx
  _BOOL8 v10; // rbx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  *(_DWORD *)(a1 + 400) = 1;
  v1 = (PCWSTR *)(a1 + 344);
  v2 = 0LL;
  ppv = 0LL;
  v4 = 0;
  if ( !*(_QWORD *)(a1 + 344) )
  {
    sub_180008184((__int64 *)&ppv);
    if ( (int)sub_180219D50(a1, &ppv) < 0 )
      goto LABEL_51;
    v4 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR *))(*(_QWORD *)ppv + 32LL))(ppv, v1);
    if ( v4 < 0 )
      goto LABEL_51;
    v2 = ppv;
  }
  if ( *(_QWORD *)(a1 + 440) )
  {
    if ( (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v2 + 128LL))(v2, *(_QWORD *)(a1 + 16)) >= 0
      && (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 136LL))(ppv, *(_QWORD *)(a1 + 440)) >= 0
      && (*(int (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 144LL))(ppv, a1 + 112) >= 0 )
    {
LABEL_50:
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 184LL))(ppv, *(_QWORD *)(a1 + 224));
    }
  }
  else if ( *(_QWORD *)(a1 + 336) )
  {
    v5 = *(_QWORD *)(a1 + 416);
    if ( v5 )
    {
      v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*(_DWORD *)(a1 + 388) != 0);
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR, unsigned __int64))(*(_QWORD *)v5 + 104LL))(
        *(_QWORD *)(a1 + 416),
        0LL,
        *v1,
        v6);
      if ( *(_DWORD *)(a1 + 296) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR, unsigned __int64))(**(_QWORD **)(a1 + 416) + 104LL))(
          *(_QWORD *)(a1 + 416),
          1LL,
          *v1,
          v6);
      }
      else if ( !*(_DWORD *)(a1 + 332) && (*(_BYTE *)(a1 + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, unsigned __int64))(**(_QWORD **)(a1 + 416) + 104LL))(
          *(_QWORD *)(a1 + 416),
          1LL,
          L"MSPromptEachTime",
          v6);
      }
    }
    if ( StrCmpW(*v1, L"MSTakeNoAction") )
    {
      v7 = ppv;
      if ( !ppv )
      {
        sub_180008184((__int64 *)&ppv);
        if ( CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv) < 0
          || (*(int (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1) < 0 )
        {
          goto LABEL_51;
        }
        v7 = ppv;
      }
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 192LL))(
        v7,
        *(_QWORD *)(a1 + 336),
        *(unsigned int *)(a1 + 352),
        *(unsigned int *)(a1 + 332));
    }
  }
  else
  {
    v8 = *(_WORD **)(a1 + 432);
    if ( v8 && *v8 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**(_QWORD **)(a1 + 408) + 104LL))(
        *(_QWORD *)(a1 + 408),
        0LL,
        *v1);
      if ( *(_DWORD *)(a1 + 296) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**(_QWORD **)(a1 + 408) + 104LL))(
          *(_QWORD *)(a1 + 408),
          1LL,
          *v1);
      }
      else if ( !*(_DWORD *)(a1 + 332) && (*(_BYTE *)(a1 + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**(_QWORD **)(a1 + 408) + 104LL))(
          *(_QWORD *)(a1 + 408),
          1LL,
          L"MSPromptEachTime");
      }
      if ( StrCmpW(*v1, L"MSTakeNoAction") )
      {
        v9 = ppv;
        if ( !ppv )
        {
          sub_180008184((__int64 *)&ppv);
          if ( CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv) < 0
            || (*(int (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1) < 0 )
          {
            goto LABEL_51;
          }
          v9 = ppv;
        }
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 192LL))(
          v9,
          *(_QWORD *)(a1 + 432),
          *(unsigned int *)(a1 + 352),
          *(unsigned int *)(a1 + 332));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**(_QWORD **)(a1 + 408) + 104LL))(
        *(_QWORD *)(a1 + 408),
        0LL,
        *v1);
      if ( *(_DWORD *)(a1 + 296) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**(_QWORD **)(a1 + 408) + 104LL))(
          *(_QWORD *)(a1 + 408),
          1LL,
          *v1);
      }
      else if ( !*(_DWORD *)(a1 + 332) && (*(_BYTE *)(a1 + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**(_QWORD **)(a1 + 408) + 104LL))(
          *(_QWORD *)(a1 + 408),
          1LL,
          L"MSPromptEachTime");
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 408) + 40LL))(*(_QWORD *)(a1 + 408));
      if ( StrCmpW(*v1, L"MSTakeNoAction") )
      {
        if ( !ppv )
        {
          sub_180008184((__int64 *)&ppv);
          if ( CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv) < 0
            || (*(int (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1) < 0 )
          {
            goto LABEL_51;
          }
          v4 = sub_180222C24(a1, ppv);
        }
        if ( v4 < 0 )
          goto LABEL_51;
        if ( !*(_DWORD *)(a1 + 332) )
          sub_180222FE8(a1, ppv);
        goto LABEL_50;
      }
    }
  }
LABEL_51:
  sub_18022275C(a1, ppv);
  if ( *(_DWORD *)(a1 + 332) )
    sub_180221C60(a1);
  v10 = sub_18021A540(a1);
  sub_180008184((__int64 *)&ppv);
  return v10;
}
