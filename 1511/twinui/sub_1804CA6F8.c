/*
 * XREFs of sub_1804CA6F8 @ 0x1804CA6F8
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CA660 @ 0x1804CA660 (sub_1804CA660.c)
 */

char __fastcall sub_1804CA6F8(__int64 a1)
{
  char v1; // si
  const wchar_t *v2; // r12
  char v3; // bl
  unsigned __int64 v4; // rax
  char v5; // di
  LPVOID v6; // rdi
  unsigned int v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  char v11; // r15
  LPVOID ppv; // [rsp+30h] [rbp-39h] BYREF
  wchar_t *SubStr; // [rsp+38h] [rbp-31h] BYREF
  __int64 v15; // [rsp+40h] [rbp-29h]
  __int64 v16; // [rsp+48h] [rbp-21h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v18; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v19; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = 0;
  v2 = (const wchar_t *)(a1 + 16);
  v3 = 0;
  v4 = -1LL;
  v5 = 0;
  do
    ++v4;
  while ( v2[v4] );
  if ( v4 < 8 || CompareStringOrdinal((LPCWCH)(a1 + 16), 5, L"uuid:", 5, 0) == 2 )
  {
LABEL_32:
    v1 = 1;
    if ( v5 )
      return v3;
    return v1;
  }
  if ( !wcsstr(v2, L"MMDEVAPI") )
  {
    if ( wcsstr(v2, L"DISPLAY") )
    {
      v5 = 1;
      v3 = sub_1804CA660();
    }
    goto LABEL_32;
  }
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_1806D2658, 0LL, 0x17u, &stru_1806D2648, &ppv) < 0 )
    goto LABEL_29;
  v6 = ppv;
  v22 = 0LL;
  sub_180008184(&v22);
  if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, 0LL, 1LL, &v22) < 0 )
    goto LABEL_28;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v19) < 0 )
    goto LABEL_28;
  v7 = 0;
  if ( !v19 )
    goto LABEL_28;
  while ( 1 )
  {
    v8 = v22;
    v20 = 0LL;
    sub_180008184(&v20);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v7, &v20) >= 0 )
      break;
LABEL_14:
    sub_180008184(&v20);
    if ( ++v7 >= v19 )
      goto LABEL_28;
  }
  v9 = v20;
  SubStr = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC((__int64)&SubStr);
  v15 = -1LL;
  v16 = -1LL;
  if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v9 + 40LL))(v9, &SubStr) < 0 || !wcsstr(v2, SubStr) )
  {
    sub_1800C57DC((__int64)&SubStr);
    goto LABEL_14;
  }
  v10 = v20;
  v21 = 0LL;
  sub_1800CA7D0(&v21);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v21) >= 0 )
  {
    v18.vt = 0;
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(v21, &unk_1806D2698, &v18) < 0
      || v18.vt != 11
      || (v11 = 1, v18.iVal != -1) )
    {
      v11 = 0;
    }
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(v21, &unk_1806D26D0, &pvar) >= 0
      && pvar.vt == 19
      && v11
      && pvar.lVal <= 3u )
    {
      v1 = 1;
    }
    PropVariantClear(&pvar);
    PropVariantClear(&v18);
  }
  sub_1800CA7D0(&v21);
  sub_1800C57DC((__int64)&SubStr);
  sub_180008184(&v20);
LABEL_28:
  sub_180008184(&v22);
LABEL_29:
  sub_180008184((__int64 *)&ppv);
  return v1;
}
