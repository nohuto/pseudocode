/*
 * XREFs of sub_18045B8BC @ 0x18045B8BC
 * Callers:
 *     sub_18045B7A4 @ 0x18045B7A4 (sub_18045B7A4.c)
 *     sub_18045BAB0 @ 0x18045BAB0 (sub_18045BAB0.c)
 *     sub_18045BE00 @ 0x18045BE00 (sub_18045BE00.c)
 *     sub_18045BF78 @ 0x18045BF78 (sub_18045BF78.c)
 *     sub_18045BFE0 @ 0x18045BFE0 (sub_18045BFE0.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045AC3C @ 0x18045AC3C (sub_18045AC3C.c)
 *     sub_18045F9D4 @ 0x18045F9D4 (sub_18045F9D4.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18045B8BC(__int64 a1, unsigned int a2, int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  HLOCAL hMem[3]; // [rsp+28h] [rbp-18h] BYREF
  HLOCAL v25; // [rsp+70h] [rbp+30h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v10 = 0;
  if ( !*(_BYTE *)(a1 + 389) )
  {
    v25 = 0LL;
    if ( a3 == 1 )
    {
      v18 = a5;
      if ( !a5 )
        goto LABEL_15;
      LocalFree(0LL);
      v17 = sub_180547BE4(&v25, a4, v18, v19);
    }
    else
    {
      if ( (unsigned int)(a3 - 2) <= 1 )
      {
        v11 = a6;
        if ( a6 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, &pv);
          if ( v10 >= 0 )
          {
            if ( a3 == 2 )
            {
              LocalFree(0LL);
              v13 = sub_180547BE4(&v25, a4, pv, v12);
LABEL_11:
              v10 = v13;
              goto LABEL_12;
            }
            v14 = a5;
            if ( a5 )
            {
              LocalFree(0LL);
              v13 = sub_180547BE4(&v25, a4, v14, pv);
              goto LABEL_11;
            }
            v10 = -2147467261;
          }
LABEL_12:
          CoTaskMemFree(pv);
          goto LABEL_18;
        }
LABEL_15:
        v10 = -2147467261;
LABEL_24:
        LocalFree(v25);
        return (unsigned int)v10;
      }
      LocalFree(0LL);
      v17 = sub_180547BE4(&v25, a4, v15, v16);
    }
    v10 = v17;
LABEL_18:
    if ( v10 >= 0 )
    {
      hMem[0] = 0LL;
      LocalFree(0LL);
      v10 = sub_180547BE4(hMem, a2, v20, v21);
      if ( v10 >= 0 )
      {
        pv = 0LL;
        sub_180008184((__int64 *)&pv);
        v10 = sub_18045AC3C(a1, (const WCHAR *)hMem[0], (const WCHAR *)v25, &pv);
        if ( v10 >= 0 )
          v10 = sub_18045F9D4(a1, pv);
        sub_180008184((__int64 *)&pv);
      }
      LocalFree(hMem[0]);
    }
    goto LABEL_24;
  }
  return (unsigned int)v10;
}
