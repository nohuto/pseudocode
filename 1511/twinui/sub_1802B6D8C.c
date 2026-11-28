/*
 * XREFs of sub_1802B6D8C @ 0x1802B6D8C
 * Callers:
 *     sub_1802B5C64 @ 0x1802B5C64 (sub_1802B5C64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 *     sub_18004E754 @ 0x18004E754 (sub_18004E754.c)
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B27F8 @ 0x1802B27F8 (sub_1802B27F8.c)
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 */

__int64 __fastcall sub_1802B6D8C(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // r8d
  UINT v9; // r8d
  int CachedImageIndexW; // eax
  void *v11; // r8
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR pszIconPath; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]
  int iIconIndex; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = sub_1802B27F8(a1);
  v6 = sub_18004C1C0(4u, 0, v5, 0LL, 0, 1, &v15);
  if ( v6 >= 0 )
  {
    pszIconPath = 0LL;
    iIconIndex = -1;
    v19 = 0LL;
    v20 = 0LL;
    sub_1800C57DC((__int64)&pszIconPath);
    v7 = *a2;
    v19 = -1LL;
    v20 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, LPCWSTR *, int *))(v7 + 40))(a2, &pszIconPath, &iIconIndex) < 0 )
    {
      CachedImageIndexW = iIconIndex;
    }
    else
    {
      if ( !pszIconPath || !*pszIconPath || (v9 = 40, *pszIconPath != 64) )
        v9 = 0;
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v9);
      iIconIndex = CachedImageIndexW;
    }
    if ( CachedImageIndexW == -1 )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
      iIconIndex = CachedImageIndexW;
    }
    v22 = 0LL;
    if ( CachedImageIndexW == -1 )
    {
      if ( pszIconPath )
      {
        ppv = 0LL;
        v6 = SHCreateItemFromParsingName(pszIconPath, 0LL, &stru_180612478, &ppv);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v6 = sub_18004FC10((__int64)&stru_18060DE60, &v16);
          if ( v6 >= 0 )
          {
            v12 = HIDWORD(v15);
            v13 = v16;
            if ( (int)v15 > SHIDWORD(v15) )
              v12 = v15;
            sub_180008184(&v22);
            v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   ppv,
                   v12,
                   3172LL,
                   &v22,
                   0LL,
                   0LL);
          }
          sub_180008184(&v16);
        }
        sub_180008184((__int64 *)&ppv);
      }
      else
      {
        v6 = -2147418113;
      }
    }
    else
    {
      v6 = sub_18054C3D8(0, CachedImageIndexW, v8, (unsigned int)&v15, (__int64)&ppv);
      if ( v6 < 0 )
      {
LABEL_25:
        sub_180008184(&v22);
        sub_1800C57DC((__int64)&pszIconPath);
        return (unsigned int)v6;
      }
      sub_180008184(&v22);
      v6 = sub_18004E754(ppv, 2u, v11, &v22);
    }
    if ( v6 >= 0 )
    {
      *a3 = v22;
      v22 = 0LL;
    }
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
