/*
 * XREFs of sub_18049EDC8 @ 0x18049EDC8
 * Callers:
 *     sub_18049E7A0 @ 0x18049E7A0 (sub_18049E7A0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18049EF4C @ 0x18049EF4C (sub_18049EF4C.c)
 */

__int64 __fastcall sub_18049EDC8(PCWSTR *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  PCWSTR v7; // rdi
  __int64 v8; // rax
  const WCHAR *FileNameW; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  PCWSTR pszItem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pszItem = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC((__int64)&pszItem);
  v4 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  v5 = sub_1800B301C(&pszItem);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147023728 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x103 )
      {
        FileNameW = PathFindFileNameW(Filename);
        do
          ++v4;
        while ( FileNameW[v4] );
        v6 = sub_1800B2050(v11, v10, FileNameW, v4, v13, a1);
      }
      else
      {
        v6 = -2147024774;
      }
    }
  }
  else
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    sub_1800C57DC((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v7 = pszItem;
    v6 = sub_18049EF4C(pszItem);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147023728 )
    {
      v8 = v17;
      v6 = 0;
      *a1 = v7;
      *a2 = v8;
      pszItem = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
    }
    sub_1800C57DC((__int64)&v17);
  }
  sub_1800C57DC((__int64)&pszItem);
  return v6;
}
