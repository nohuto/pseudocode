/*
 * XREFs of sub_18038A854 @ 0x18038A854
 * Callers:
 *     sub_18038A210 @ 0x18038A210 (sub_18038A210.c)
 *     sub_18038A644 @ 0x18038A644 (sub_18038A644.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004BEF8 @ 0x18004BEF8 (sub_18004BEF8.c)
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378CC0 @ 0x180378CC0 (sub_180378CC0.c)
 *     sub_180389D60 @ 0x180389D60 (sub_180389D60.c)
 *     sub_18038AB6C @ 0x18038AB6C (sub_18038AB6C.c)
 */

__int64 __fastcall sub_18038A854(__int64 *a1, const wchar_t *a2, __int64 a3, const WCHAR *a4, char a5, char a6)
{
  __int64 v6; // rax
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rdi
  WCHAR *v13; // rdi
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  WCHAR *v19; // [rsp+28h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, _DWORD *, WCHAR **); // [rsp+38h] [rbp-48h] BYREF
  int v22; // [rsp+40h] [rbp-40h] BYREF
  int v23; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h]
  __int64 v26; // [rsp+58h] [rbp-28h]
  _QWORD v27[4]; // [rsp+60h] [rbp-20h] BYREF
  int v28; // [rsp+C0h] [rbp+40h] BYREF
  const wchar_t *v29; // [rsp+C8h] [rbp+48h]
  __int64 v30; // [rsp+D0h] [rbp+50h] BYREF

  v30 = a3;
  v29 = a2;
  v6 = *a1;
  LODWORD(v30) = 0;
  LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 56))(a1, &v30);
  if ( (int)v9 >= 0 )
  {
    memset(v27, 0, 24);
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= (unsigned int)v30 )
      {
LABEL_38:
        sub_1800C57DC((__int64)v27);
        return (unsigned int)v9;
      }
      v21 = 0LL;
      sub_180008184((__int64 *)&v21);
      LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a1 + 72))(a1, v10, &v21);
      if ( (int)v9 >= 0 )
        break;
LABEL_37:
      sub_180008184((__int64 *)&v21);
      ++v10;
      if ( (int)v9 < 0 )
        goto LABEL_38;
    }
    v11 = (__int64)v21;
    v24 = 0LL;
    v25 = 0LL;
    sub_180008184(&v24);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v25, &v24) >= 0 )
    {
LABEL_36:
      sub_180008184(&v24);
      goto LABEL_37;
    }
    v12 = (__int64)v21;
    pv = 0LL;
    CoTaskMemFree(0LL);
    LODWORD(v9) = (*(__int64 (__fastcall **)(__int64, int *, int *, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                    v12,
                    &v28,
                    &v23,
                    &pv);
    if ( (int)v9 < 0 )
    {
LABEL_35:
      CoTaskMemFree(pv);
      goto LABEL_36;
    }
    v13 = 0LL;
    v19 = 0LL;
    if ( v28 )
    {
      if ( v28 == 1 )
      {
        LODWORD(v9) = -2147024893;
        if ( !v23 )
        {
          if ( !a4 )
            goto LABEL_34;
          CoTaskMemFree(0LL);
          v14 = sub_18004BEF8(a4, (PCWSTR)pv, a5, &v19);
          v13 = v19;
          LODWORD(v9) = v14;
          goto LABEL_18;
        }
      }
      else if ( v28 != 2 )
      {
        if ( (unsigned int)(v28 - 3) > 1 )
        {
          LODWORD(v9) = -2147418113;
          goto LABEL_34;
        }
        v13 = (WCHAR *)pv;
        pv = 0LL;
        CoTaskMemFree(0LL);
LABEL_18:
        if ( (int)v9 >= 0 )
        {
LABEL_19:
          v15 = *a1;
          v18 = 0LL;
          (*(void (__fastcall **)(__int64 *, int *))(v15 + 48))(a1, &v22);
          v26 = 0LL;
          sub_180008184(&v18);
          v9 = (unsigned int)sub_18004E4C4(v13, 0LL, 12, &v18);
          sub_180378CC0(v9, v29, v22, (__int64)v13);
          if ( (int)v9 < 0 )
          {
            if ( (a6 & 2) != 0 )
            {
              sub_180008184(&v18);
              LODWORD(v9) = sub_18038AB6C(&v18);
            }
            if ( (int)v9 < 0 )
              goto LABEL_33;
          }
          v19 = 0LL;
          v16 = (**v21)(v21, dword_180621D18, &v19);
          goto LABEL_30;
        }
        if ( (_DWORD)v9 == -2147024190 )
        {
          if ( (a6 & 1) != 0 )
          {
            LODWORD(v9) = 0;
          }
          else if ( (a6 & 2) != 0 )
          {
            v18 = 0LL;
            sub_180008184(&v18);
            LODWORD(v9) = sub_18038AB6C(&v18);
            if ( (int)v9 < 0 )
            {
LABEL_33:
              sub_180008184(&v18);
              goto LABEL_34;
            }
            v19 = 0LL;
            v16 = sub_180389D60(&v21, (__int64 *)&v19);
LABEL_30:
            LODWORD(v9) = v16;
            if ( v16 >= 0 )
              LODWORD(v9) = (*(__int64 (__fastcall **)(WCHAR *, __int64))(*(_QWORD *)v19 + 24LL))(v19, v18);
            sub_180008184((__int64 *)&v19);
            goto LABEL_33;
          }
        }
LABEL_34:
        CoTaskMemFree(v13);
        goto LABEL_35;
      }
      v13 = (WCHAR *)pv;
      pv = 0LL;
      CoTaskMemFree(0LL);
      goto LABEL_19;
    }
    LODWORD(v9) = -2147024190;
    goto LABEL_18;
  }
  return (unsigned int)v9;
}
