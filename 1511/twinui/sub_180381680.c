/*
 * XREFs of sub_180381680 @ 0x180381680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180363730 @ 0x180363730 (sub_180363730.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180382B4C @ 0x180382B4C (sub_180382B4C.c)
 *     sub_180382F2C @ 0x180382F2C (sub_180382F2C.c)
 *     sub_180383980 @ 0x180383980 (sub_180383980.c)
 *     sub_180383EE0 @ 0x180383EE0 (sub_180383EE0.c)
 *     sub_180384574 @ 0x180384574 (sub_180384574.c)
 */

__int64 __fastcall sub_180381680(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  const WCHAR *v4; // r14
  char v5; // r12
  __int64 *v6; // rax
  __int64 v8; // rsi
  int v9; // eax
  int v10; // r14d
  int v11; // eax
  wchar_t *v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // r14d
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // rdi
  bool v19; // zf
  LPCWCH lpString2; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  int v25; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  const wchar_t *v28; // [rsp+68h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-10h] BYREF
  char v30; // [rsp+C8h] [rbp+48h]
  _QWORD *v31; // [rsp+D0h] [rbp+50h]
  int v32; // [rsp+D8h] [rbp+58h] BYREF

  v31 = a3;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v22 = 0LL;
  v26 = 0LL;
  v6 = a3;
  v30 = 0;
  if ( a2 )
  {
    v27 = a2;
    do
    {
      v8 = *v6;
      if ( dword_180759FE4
        && (unsigned __int8)(byte_180759FE8 - 1) > 3u
        && qword_180759FD0 < 0
        && (qword_180759FD8 & 0x8000000000000000uLL) == qword_180759FD8 )
      {
        (*(void (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v8 + 24LL))(v8, &v28);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
        v23 = 0LL;
        v10 = v9;
        sub_1800CE624(&v23);
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v23);
        v12 = 0LL;
        pv = 0LL;
        if ( v11 >= 0 )
        {
          CoTaskMemFree(0LL);
          sub_180384574(v13, v23, &pv);
          v12 = (wchar_t *)pv;
        }
        if ( (qword_18075F640 & 0x10000) != 0 )
        {
          sub_180363730((__int64)v12, &stru_18065B850, v28, v10, v12);
          v12 = (wchar_t *)pv;
        }
        CoTaskMemFree(v12);
        sub_1800CE624(&v23);
        v4 = v26;
      }
      lpString2 = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v8 + 24LL))(v8, &lpString2) < 0 )
        goto LABEL_40;
      if ( !v4 || CompareStringOrdinal(v4, -1, lpString2, -1, 1) != 2 )
      {
        v26 = lpString2;
        v30 = 1;
        sub_180008184(&v22);
        sub_180008184(&v22);
        v14 = sub_18037FFF0(*(_QWORD *)(a1 + 40), (wchar_t *)lpString2, &v22);
        v3 = v22;
        if ( v14 >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 592LL))(v22, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 608LL))(v3);
          v5 = 0;
        }
      }
      if ( !v3 )
        goto LABEL_40;
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
      if ( v15 < 0 )
        goto LABEL_27;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 464LL))(v3);
      if ( v16 == 2 )
      {
        sub_180383980(a1, v8);
      }
      else
      {
        v5 = 1;
        if ( v30 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          (*(void (__fastcall **)(__int64, _FILETIME))(*(_QWORD *)v3 + 864LL))(v3, SystemTimeAsFileTime);
          if ( (int)sub_180383EE0(a1, v8) < 0 )
            v15 = -2147467259;
          else
            v30 = 0;
        }
        else
        {
          LOBYTE(v17) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 592LL))(v3, v17);
        }
      }
      if ( v15 < 0 )
      {
LABEL_27:
        if ( v15 != -2143419899 )
          goto LABEL_34;
      }
      if ( v16 == 1 )
      {
        v18 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 616LL))(v3, v18);
        v5 = 1;
      }
      else
      {
LABEL_34:
        if ( v15 == -2147023728 )
        {
          if ( v16 != 1 )
            goto LABEL_36;
          if ( !v5 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 312LL))(v3, &v32) >= 0 && v32 )
          {
            sub_180382B4C(a1, lpString2);
LABEL_36:
            if ( v16 == 2
              && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 328LL))(v3, &v25) >= 0
              && (unsigned int)(v25 - 1) <= 0xFFFFFFFD )
            {
              sub_180382F2C(a1, lpString2);
            }
          }
        }
      }
LABEL_40:
      v4 = v26;
      v6 = v31 + 1;
      v19 = v27-- == 1;
      ++v31;
    }
    while ( !v19 );
  }
  sub_180008184(&v22);
  return 0LL;
}
