/*
 * XREFs of sub_180393224 @ 0x180393224
 * Callers:
 *     sub_1803918E0 @ 0x1803918E0 (sub_1803918E0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_1803770D0 @ 0x1803770D0 (sub_1803770D0.c)
 *     sub_1803929C8 @ 0x1803929C8 (sub_1803929C8.c)
 *     sub_180394050 @ 0x180394050 (sub_180394050.c)
 */

__int64 __fastcall sub_180393224(__int64 a1, char a2, unsigned int a3, const WCHAR **a4)
{
  unsigned __int64 v4; // r12
  __int64 v6; // rax
  bool v7; // cf
  size_t v8; // rax
  _QWORD *v9; // rax
  WPARAM v10; // rdi
  signed __int32 v11; // ebx
  unsigned int v12; // ebp
  const WCHAR **v13; // r14
  _DWORD *v14; // rsi
  const WCHAR *v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  const wchar_t *v20; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+90h] [rbp+18h]

  v4 = a3;
  v24 = sub_1803770D0(a2);
  v6 = 16 * v4;
  if ( !is_mul_ok(v4, 0x10uLL) )
    v6 = -1LL;
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
    v8 = -1LL;
  v9 = operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = (WPARAM)(v9 + 1);
    *(_DWORD *)v9 = v4;
    sub_180132484(v9 + 1, 16LL, v4, (__int64 (__fastcall *)(_QWORD *))sub_180165280);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = 0;
    v12 = 0;
    if ( (_DWORD)v4 )
    {
      v13 = a4;
      v14 = (_DWORD *)(v10 + 8);
      while ( v11 >= 0 )
      {
        v15 = *v13;
        *v14 ^= (*v14 ^ v24) & 0xF;
        v16 = SHStrDupW(v15, (LPWSTR *)v14 - 1);
        ++v12;
        ++v13;
        v14 += 4;
        v11 = v16;
        if ( v12 >= (unsigned int)v4 )
        {
          if ( v16 < 0 )
            break;
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_14:
      if ( PostMessageW(*(HWND *)(a1 + 16), 0x401u, v10, v4) )
        v11 = 0;
      else
        v11 = sub_1800B1F90();
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( dword_180759FE4
    && (unsigned __int8)(byte_180759FE8 - 1) > 2u
    && qword_180759FD0 < 0
    && (qword_180759FD8 & 0x8000000000000000uLL) == qword_180759FD8 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    sub_1800C57DC((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    sub_180394050(v17, (unsigned int)v4, a4, &v20);
    if ( (qword_18075F640 & 8) != 0 )
      sub_180246D20(v18, &stru_1806596A0, v11, v20);
    sub_1800C57DC((__int64)&v20);
  }
  if ( v11 < 0 && v10 )
    sub_1803929C8(v10);
  return (unsigned int)v11;
}
