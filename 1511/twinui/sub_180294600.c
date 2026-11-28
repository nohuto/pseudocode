/*
 * XREFs of sub_180294600 @ 0x180294600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180294600(__int64 a1, const GUID *a2, int a3, __int64 a4)
{
  int v8; // ebx
  int v9; // eax
  char v10; // al
  const wchar_t *Reserved1; // rsi
  int v12; // eax
  _QWORD *v13; // rcx
  USHORT v14; // dx
  __int64 v16; // [rsp+28h] [rbp-89h]
  __int64 v17; // [rsp+28h] [rbp-89h]
  const WCHAR *v18[2]; // [rsp+38h] [rbp-79h] BYREF
  HSTRING_HEADER v19; // [rsp+48h] [rbp-69h] BYREF
  __int64 v20; // [rsp+60h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-49h] BYREF
  __int64 v22; // [rsp+80h] [rbp-31h]
  OLECHAR sz[40]; // [rsp+88h] [rbp-29h] BYREF

  v18[1] = (const WCHAR *)-2LL;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0xAu, (__int64)&stru_1806212B8);
  }
  *(_QWORD *)(a1 + 312) = a4;
  sub_1800B2868((__int64 *)(a1 + 56), a1);
  v8 = 0;
  if ( *(_BYTE *)(a1 + 356) )
  {
    if ( RequestContext == &RequestContext
      || (*((_BYTE *)RequestContext + 28) & 8) == 0
      || *((_BYTE *)RequestContext + 25) < 4u )
    {
LABEL_18:
      if ( !StringFromGUID2(a2, sz, 39) )
      {
        v8 = -2147467259;
        goto LABEL_35;
      }
      memset(&v19, 0, sizeof(v19));
      LODWORD(v16) = a3;
      v8 = sub_1800C5F00((wchar_t **)&v19, L"%s %s %d", L"Windows.Internal.ShellExperience.DevicePicker", sz, v16);
      if ( v8 >= 0 )
      {
        Reserved1 = (const wchar_t *)v19.Reserved.Reserved1;
        v18[0] = (const WCHAR *)v19.Reserved.Reserved1;
        sub_1800AD470(&hstringHeader, v18);
        v12 = sub_1800A2608((HSTRING *)(a1 + 72));
        v8 = v12;
        v22 = 0LL;
        if ( v12 < 0 )
        {
          v13 = RequestContext;
          if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 8) == 0 )
            goto LABEL_34;
          v14 = 13;
          goto LABEL_29;
        }
        v12 = sub_1800A2394((unsigned int *)(a1 + 72), 0);
        v8 = v12;
        if ( v12 >= 0 )
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 28) & 8) != 0
            && *((_BYTE *)RequestContext + 25) >= 4u )
          {
            sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0xFu, (__int64)&stru_1806212B8, Reserved1);
          }
          goto LABEL_34;
        }
        v13 = RequestContext;
        if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
        {
          v14 = 14;
LABEL_29:
          LODWORD(v17) = v12;
          sub_180229D34(v13[2], v14, &stru_1806212B8, Reserved1, v17);
        }
      }
LABEL_34:
      sub_1800C57DC((__int64)&v19);
      goto LABEL_35;
    }
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0xCu, (__int64)&stru_1806212B8);
  }
  else
  {
    v22 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.DevicePicker", 0x2Eu, 0x2Du);
    v20 = 0LL;
    sub_1800AD4D8(&v19, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
    v9 = sub_1800A26B4((HSTRING *)(a1 + 72), a1 + 8, *(_QWORD *)(a1 + 64), v20, v22);
    v8 = v9;
    v20 = 0LL;
    v22 = 0LL;
    if ( v9 >= 0 )
    {
      v10 = 1;
    }
    else
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xBu, (__int64)&stru_1806212B8, v9);
      v10 = 0;
    }
    *(_BYTE *)(a1 + 356) = v10;
  }
  if ( v8 >= 0 )
    goto LABEL_18;
LABEL_35:
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x10u, (__int64)&stru_1806212B8, v8);
  }
  return (unsigned int)v8;
}
