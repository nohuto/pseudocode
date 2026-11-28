/*
 * XREFs of sub_180364CA0 @ 0x180364CA0
 * Callers:
 *     sub_18036256C @ 0x18036256C (sub_18036256C.c)
 * Callees:
 *     sub_18004DE08 @ 0x18004DE08 (sub_18004DE08.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180364CA0(_QWORD *a1)
{
  HRESULT v1; // ebp
  __int64 v3; // rax
  bool v4; // cf
  size_t v5; // rax
  char *v6; // rax
  _DWORD *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 i; // rsi
  int v10; // eax
  LPWSTR *v11; // rdx
  const WCHAR *v12; // rcx

  v1 = 0;
  v3 = 208LL;
  if ( !is_mul_ok(0xDuLL, 0x10uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = v6 + 8;
    *(_DWORD *)v6 = 13;
    sub_180132484((_QWORD *)v6 + 1, 16LL, 13, (__int64 (__fastcall *)(_QWORD *))sub_180142F50);
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = v7;
  if ( v7 )
  {
    memset(v7, 0, 0xD0uLL);
    v8 = 0LL;
    for ( i = 0LL; ; i += 3LL )
    {
      if ( i >= 39 )
        return (unsigned int)v1;
      if ( v8 <= 0xB )
      {
        if ( (unsigned int)v8 > 5 )
        {
          if ( (unsigned int)v8 > 7 )
          {
            if ( (_DWORD)v8 == 8 )
            {
LABEL_27:
              v11 = (LPWSTR *)(v7 + 2);
              *v7 = *((_DWORD *)&off_1806BB230 + 2 * i + 2);
              v12 = &pszDefault;
              goto LABEL_28;
            }
            if ( (_DWORD)v8 == 9 )
            {
              v10 = *((_DWORD *)&off_1806BB230 + 2 * i + 2);
              v7[2] = 0;
              goto LABEL_26;
            }
          }
        }
        else
        {
          if ( (_DWORD)v8 == 5 )
          {
            *v7 = *((_DWORD *)&off_1806BB230 + 2 * i + 2);
            v12 = (const WCHAR *)sub_18004DE08(0LL);
LABEL_28:
            v1 = SHStrDupW(v12, v11);
            goto LABEL_29;
          }
          if ( (_DWORD)v8 )
          {
            if ( (_DWORD)v8 != 1 )
            {
              if ( (_DWORD)v8 == 2 )
                goto LABEL_27;
              if ( (_DWORD)v8 == 4 )
              {
                v10 = *((_DWORD *)&off_1806BB230 + 2 * i + 2);
                v7[2] = 1;
LABEL_26:
                *v7 = v10;
              }
            }
          }
          else
          {
            *v7 = *((_DWORD *)&off_1806BB230 + 2 * i + 2);
            v7[2] = 1;
          }
        }
      }
LABEL_29:
      ++v8;
      v7 += 4;
      if ( v1 < 0 )
        return (unsigned int)v1;
    }
  }
  return (unsigned int)-2147024882;
}
