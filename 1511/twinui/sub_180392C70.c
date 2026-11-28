/*
 * XREFs of sub_180392C70 @ 0x180392C70
 * Callers:
 *     sub_180391750 @ 0x180391750 (sub_180391750.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_1803770D0 @ 0x1803770D0 (sub_1803770D0.c)
 *     sub_180392478 @ 0x180392478 (sub_180392478.c)
 *     sub_180392990 @ 0x180392990 (sub_180392990.c)
 *     sub_180393F98 @ 0x180393F98 (sub_180393F98.c)
 */

__int64 __fastcall sub_180392C70(__int64 a1, char a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // r15
  __int64 v7; // rax
  bool v8; // cf
  size_t v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  WPARAM v13; // rdi
  signed __int32 v14; // ebx
  __int64 v15; // r14
  __int64 v16; // rsi
  HRESULT v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  const wchar_t *v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+50h] [rbp-38h]
  char v24; // [rsp+A0h] [rbp+18h]

  v5 = a3;
  v24 = sub_1803770D0(a2);
  v7 = 32 * v5;
  if ( !is_mul_ok(v5, 0x20uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v13 = (WPARAM)(v10 + 1);
    *(_DWORD *)v10 = v5;
    sub_180132484(
      v10 + 1,
      32LL,
      v5,
      (__int64 (__fastcall *)(_QWORD *))Concurrency::details::HillClimbing::MeasuredHistory::MeasuredHistory);
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = 0;
    v15 = 0LL;
    if ( (_DWORD)v5 )
    {
      v16 = a4;
      while ( v14 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E847C(v11, &stru_1806596E0, *(const wchar_t **)v16);
        v17 = sub_180392478(
                (LPWSTR *)(v13 + 32LL * (unsigned int)v15),
                *(LPCWSTR *)v16,
                *(_DWORD *)(v16 + 32) != 0 ? 5 : 1,
                v12,
                (_DWORD *)(a4 + 8 * ((unsigned int)v15 + 4 * v15 + 1)),
                *(_DWORD *)(v16 + 28),
                v24);
        v15 = (unsigned int)(v15 + 1);
        v16 += 40LL;
        v14 = v17;
        if ( (unsigned int)v15 >= (unsigned int)v5 )
        {
          if ( v17 < 0 )
            break;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( PostMessageW(*(HWND *)(a1 + 16), 0x402u, v13, v5) )
        v14 = 0;
      else
        v14 = sub_1800B1F90();
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( dword_180759FE4
    && (unsigned __int8)(byte_180759FE8 - 1) > 2u
    && qword_180759FD0 < 0
    && (qword_180759FD8 & 0x8000000000000000uLL) == qword_180759FD8 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    sub_1800C57DC((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    sub_180393F98(v18, (unsigned int)v5, a4, &v21);
    if ( (qword_18075F640 & 8) != 0 )
      sub_180246D20(v19, &stru_180659260, v14, v21);
    sub_1800C57DC((__int64)&v21);
  }
  if ( v14 < 0 && v13 )
    sub_180392990(v13);
  return (unsigned int)v14;
}
