/*
 * XREFs of sub_1800594FC @ 0x1800594FC
 * Callers:
 *     sub_180059440 @ 0x180059440 (sub_180059440.c)
 * Callees:
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_18005976C @ 0x18005976C (sub_18005976C.c)
 *     sub_180059E30 @ 0x180059E30 (sub_180059E30.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18005A430 @ 0x18005A430 (sub_18005A430.c)
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 *     sub_18005ACF4 @ 0x18005ACF4 (sub_18005ACF4.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800594FC(PCWSTR pszItem, _QWORD *a2)
{
  LPVOID v4; // rdx
  int v5; // esi
  __int64 v6; // rbx
  unsigned int v7; // r14d
  __int64 (__fastcall *v8)(__int64, _QWORD, void *, __int64 *); // rdi
  int v9; // eax
  int v10; // eax
  void *v11; // rdi
  unsigned __int16 *v12; // rax
  int v13; // r8d
  int v14; // ecx
  __int64 (__fastcall *v15)(__int64, _QWORD *); // rsi
  int v16; // eax
  LPVOID v18; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF
  __int64 v21; // [rsp+80h] [rbp+50h] BYREF
  __int64 v22; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  CoTaskMemFree(0LL);
  sub_18005ACF4(pszItem);
  v22 = 0LL;
  if ( (unsigned __int8)sub_18005ACD8(&v18) )
  {
    sub_18008C238(&v22);
    v4 = 0LL;
  }
  else
  {
    sub_18008C238(&v22);
    v4 = v18;
  }
  v5 = sub_1800596A4(L"Windows.Search", v4, &unk_1805EF050, &v22);
  if ( v5 < 0 )
    goto LABEL_17;
  v6 = v22;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v20);
  if ( v5 < 0 )
    goto LABEL_17;
  v7 = 0;
  v5 = -2147467259;
  if ( !v20 )
    goto LABEL_17;
  while ( 1 )
  {
    v21 = 0LL;
    sub_18005A290(&v21);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL);
    if ( (char *)v8 == (char *)sub_180059E30 )
      v9 = sub_180059E30(v6, v7, &unk_180611F30, &v21);
    else
      v9 = v8(v6, v7, &unk_180611F30, &v21);
    if ( v9 < 0 )
      goto LABEL_21;
    pv = 0LL;
    CoTaskMemFree(0LL);
    v10 = sub_18005976C(v21, &pv);
    v11 = pv;
    if ( v10 >= 0 )
    {
      v12 = (unsigned __int16 *)pv;
      do
      {
        v13 = *(unsigned __int16 *)((char *)v12 + (char *)pszItem - (_BYTE *)pv);
        v14 = *v12 - v13;
        if ( v14 )
          break;
        ++v12;
      }
      while ( v13 );
      if ( !v14 )
        break;
    }
    CoTaskMemFree(pv);
LABEL_21:
    sub_18005A290(&v21);
    if ( ++v7 >= v20 )
      goto LABEL_17;
  }
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 24LL);
  if ( (char *)v15 == (char *)sub_18005A430 )
    v16 = sub_18005A430(v21, a2);
  else
    v16 = v15(v21, a2);
  v5 = v16;
  CoTaskMemFree(v11);
  sub_18005A290(&v21);
LABEL_17:
  sub_18008C238(&v22);
  CoTaskMemFree(v18);
  return (unsigned int)v5;
}
