/*
 * XREFs of sub_18001E5A0 @ 0x18001E5A0
 * Callers:
 *     sub_18001E750 @ 0x18001E750 (sub_18001E750.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001E5A0(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rax
  _DWORD *v11; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-75h] BYREF
  int v18; // [rsp+38h] [rbp-71h] BYREF
  DWORD v19; // [rsp+3Ch] [rbp-6Dh] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]
  char v23[32]; // [rsp+60h] [rbp-49h] BYREF
  DWORD *v24; // [rsp+80h] [rbp-29h]
  int v25; // [rsp+88h] [rbp-21h]
  int v26; // [rsp+8Ch] [rbp-1Dh]
  int *v27; // [rsp+90h] [rbp-19h]
  int v28; // [rsp+98h] [rbp-11h]
  int v29; // [rsp+9Ch] [rbp-Dh]
  char v30[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v31; // [rsp+B0h] [rbp+7h]
  int v32; // [rsp+B8h] [rbp+Fh]
  int v33; // [rsp+BCh] [rbp+13h]
  unsigned int *v34; // [rsp+C0h] [rbp+17h]
  int v35; // [rsp+C8h] [rbp+1Fh]
  int v36; // [rsp+CCh] [rbp+23h]

  v8 = sub_1800C898C();
  result = sub_1800C8618(v8);
  if ( (_BYTE)result )
  {
    pszPath = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( a3 )
    {
      sub_1800C57DC(&pszPath);
      v21 = -1LL;
      v22 = -1LL;
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a3 + 112LL))(a3, &pszPath);
    }
    sub_18010D330(a1);
    v10 = *(_QWORD *)(a1 + 48);
    v11 = *(_DWORD **)(v10 + 40);
    if ( *v11 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v10 + 40), 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v26 = 0;
      v13 = &pszDefault;
      v29 = 0;
      v19 = CurrentThreadId;
      v24 = &v19;
      v27 = &v18;
      v25 = 4;
      v18 = a2;
      if ( pszPath )
        v13 = pszPath;
      v28 = 4;
      v14 = sub_18004B48C(v13);
      sub_1800C7728(v30, v14);
      v33 = 0;
      v31 = &v16;
      v16 = a4 & 3;
      v36 = 0;
      v17 = (a4 & 4u) >> 2;
      v34 = &v17;
      v32 = 4;
      v35 = 4;
      v15 = sub_18014A484(a1);
      sub_1800AEDB0(v11, &unk_180650712, *(_QWORD *)(a1 + 48) + 8LL, v15, 7, v23);
    }
    sub_1800AF01C(a1);
    return sub_1800C57DC(&pszPath);
  }
  return result;
}
