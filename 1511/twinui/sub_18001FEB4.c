/*
 * XREFs of sub_18001FEB4 @ 0x18001FEB4
 * Callers:
 *     sub_18001FC84 @ 0x18001FC84 (sub_18001FC84.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001FEB4(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rax
  _DWORD *v7; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  DWORD v12; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-21h] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  char v16[32]; // [rsp+50h] [rbp-9h] BYREF
  DWORD *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  char v20[16]; // [rsp+80h] [rbp+27h] BYREF

  v4 = sub_1800C898C();
  result = sub_1800C8618(v4);
  if ( (_BYTE)result )
  {
    pszPath = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    sub_1800C57DC(&pszPath);
    v14 = -1LL;
    v15 = -1LL;
    (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    sub_1800A37C4(a1);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_DWORD **)(v6 + 40);
    if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v19 = 0;
      v9 = &pszDefault;
      v12 = CurrentThreadId;
      v18 = 4;
      v17 = &v12;
      if ( pszPath )
        v9 = pszPath;
      v10 = sub_18004B48C(v9);
      sub_1800C7728(v20, v10);
      v11 = sub_18014A484(a1);
      sub_1800AEDB0(v7, &unk_180650BCF, *(_QWORD *)(a1 + 48) + 8LL, v11, 4, v16);
    }
    sub_1800A36A0(a1);
    return sub_1800C57DC(&pszPath);
  }
  return result;
}
