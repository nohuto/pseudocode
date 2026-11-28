/*
 * XREFs of sub_18003DC58 @ 0x18003DC58
 * Callers:
 *     sub_18003DD6C @ 0x18003DD6C (sub_18003DD6C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003DC58(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v6; // rdx
  __int64 v7; // rax
  int v8; // r10d
  DWORD v10; // [rsp+30h] [rbp-19h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12; // [rsp+40h] [rbp-9h]
  __int64 v13; // [rsp+48h] [rbp-1h]
  char v14[32]; // [rsp+50h] [rbp+7h] BYREF
  DWORD *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]
  char v18[16]; // [rsp+80h] [rbp+37h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC(&v11);
  v12 = -1LL;
  v13 = -1LL;
  sub_1800C3B90(a2, &v11);
  sub_1800C70FC(a1);
  v4 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v17 = 0;
    v6 = &pszDefault;
    v10 = CurrentThreadId;
    v15 = &v10;
    v16 = 4;
    if ( v11 )
      v6 = v11;
    sub_1800C7728(v18, v6);
    v7 = sub_18014A484(a1);
    sub_1800AEDB0(v4, &unk_1806534C0, *(_QWORD *)(a1 + 48) + 8LL, v7, v8, v14);
  }
  sub_1800AF01C(a1);
  return sub_1800C57DC(&v11);
}
