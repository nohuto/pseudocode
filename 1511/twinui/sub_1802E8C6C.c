/*
 * XREFs of sub_1802E8C6C @ 0x1802E8C6C
 * Callers:
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_1802AEAA4 @ 0x1802AEAA4 (sub_1802AEAA4.c)
 *     sub_1802D08DC @ 0x1802D08DC (sub_1802D08DC.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802E6D5C @ 0x1802E6D5C (sub_1802E6D5C.c)
 *     sub_1802E6D90 @ 0x1802E6D90 (sub_1802E6D90.c)
 *     sub_1802E6DC4 @ 0x1802E6DC4 (sub_1802E6DC4.c)
 *     sub_1802E88C4 @ 0x1802E88C4 (sub_1802E88C4.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_1805607C0 @ 0x1805607C0 (sub_1805607C0.c)
 */

__int64 __fastcall sub_1802E8C6C(__int64 a1, const wchar_t *a2, __int64 a3)
{
  const wchar_t *v6; // r8
  int v7; // eax
  int v8; // ebx
  char v9; // bl
  LPCWSTR *v10; // rcx
  void (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // rdi
  LPVOID v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  int *v16; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD *v17; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[24]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22; // [rsp+5Ch] [rbp-A4h]
  GUID ActivityId; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[4]; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+84h] [rbp-7Ch]
  CHAR *v26; // [rsp+90h] [rbp-70h]
  LPWSTR v27; // [rsp+C8h] [rbp-38h]
  LPWSTR v28; // [rsp+D0h] [rbp-30h]
  CHAR pszDst[72]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v30[2]; // [rsp+130h] [rbp+30h] BYREF
  LPWSTR ppwsz; // [rsp+140h] [rbp+40h] BYREF
  LPWSTR v32; // [rsp+148h] [rbp+48h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
  {
    v6 = (const wchar_t *)&pszDefault;
    if ( *(_QWORD *)(a1 + 72) )
      v6 = *(const wchar_t **)(a1 + 72);
    sub_18013C814(a1, &stru_18065ABA0, v6, a2);
  }
  v21 = 0;
  v7 = *(_DWORD *)(a1 + 136);
  v22 = 0;
  if ( v7 == 19 )
  {
    v16 = &v21;
    sub_1802E6D5C(&v16);
    v18 = 1;
    LODWORD(v17) = 2;
    LODWORD(v16) = 1;
    sub_1802E6DC4((unsigned int *)&v16, (unsigned int *)&v17, &v18);
  }
  else if ( v7 == 20 )
  {
    v16 = &v21;
    sub_1802E6D5C(&v16);
    LODWORD(v16) = 1;
    LODWORD(v17) = 2;
    v18 = 1;
    sub_1802E88C4(&v18, (unsigned int *)&v17, (unsigned int *)&v16);
  }
  ppszPath = 0LL;
  CoTaskMemFree(0LL);
  v8 = SHGetKnownFolderPath(&stru_18063D450, 0, 0LL, &ppszPath);
  if ( v8 >= 0 )
  {
    sub_18055FFA0(v24);
    sub_180550F30(v20, a3);
    v9 = sub_180551730(v20);
    sub_1802D2AA0((__int64)v20);
    if ( v9 )
      v25 |= 0x400u;
    sub_1805607C0(v24, *(_QWORD *)(a1 + 144));
    if ( a2 )
    {
      SHUnicodeToAnsi((PCWSTR)a2, pszDst, 64);
      v26 = pszDst;
    }
    v25 |= 0x4000u;
    SHStrDupW(ppszPath, &ppwsz);
    v17 = 0LL;
    v28 = ppwsz;
    LODWORD(v16) = 2;
    v8 = sub_1802AEAA4((__int64 *)&v17, (int *)&v16);
    if ( v8 >= 0 )
    {
      v17[32] = 1;
      v17[33] = 1;
      v17[41] = 16;
      if ( sub_18004C550((_WORD **)(a1 + 96)) )
      {
        v25 |= 0x4000u;
        SHStrDupW(*v10, &v32);
        v27 = v32;
      }
      if ( v17 )
        v11 = (void (__fastcall ***)(_QWORD, const IID *, __int64 *))(v17 + 8);
      else
        v11 = 0LL;
      sub_180050ABC(v30);
      if ( v11 )
        (**v11)(v11, &iid, v30);
      v8 = sub_180560074(v24);
    }
    sub_180008184((__int64 *)&v17);
    sub_18055FFDC(v24);
  }
  v12 = sub_1800E8500();
  if ( sub_1800C8618((__int64)v12) )
  {
    sub_1800E8500();
    sub_1802D08DC(v13, (const WCHAR *)L"CTileActivationTask::_ExecuteItem", v8);
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 136) - 19) <= 1 )
  {
    v16 = &v21;
    sub_1802E6D90(&v16);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658A08);
  CoTaskMemFree(ppszPath);
  if ( v21 == 1 )
  {
    if ( v22 )
      EtwEventActivityIdControl(4u, &ActivityId);
    v21 = 2;
    v14 = sub_180100DEC();
    sub_1801E5830(*(_DWORD **)(v14 + 8));
  }
  return (unsigned int)v8;
}
