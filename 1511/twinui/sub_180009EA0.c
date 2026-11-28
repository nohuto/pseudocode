/*
 * XREFs of sub_180009EA0 @ 0x180009EA0
 * Callers:
 *     sub_180009890 @ 0x180009890 (sub_180009890.c)
 * Callees:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009EA0(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // [rsp+30h] [rbp-29h] BYREF
  int v20; // [rsp+34h] [rbp-25h] BYREF
  char v21[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v22; // [rsp+60h] [rbp+7h]
  int v23; // [rsp+68h] [rbp+Fh]
  int v24; // [rsp+6Ch] [rbp+13h]
  int *v25; // [rsp+70h] [rbp+17h]
  int v26; // [rsp+78h] [rbp+1Fh]
  int v27; // [rsp+7Ch] [rbp+23h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *(_BYTE *)(a1 + 911) )
  {
    result = sub_18013CE34();
    if ( !(_DWORD)result )
      return result;
  }
  if ( *(_BYTE *)(a1 + 905) )
    return 2147942487LL;
  v4 = *(_DWORD *)(a1 + 32);
  *(_WORD *)(a1 + 906) = 0;
  if ( v4 )
  {
    if ( v4 == 5 )
    {
      v18 = sub_18000A648(a1 - 24, a2);
      v8 = v18;
      if ( v18 < 0 )
      {
        v13 = (unsigned int)v18;
        v14 = 773LL;
        goto LABEL_30;
      }
    }
    else if ( v4 > 5 )
    {
      if ( v4 <= 7 )
        goto LABEL_24;
      if ( v4 <= 11 )
        goto LABEL_7;
      if ( v4 <= 14 )
      {
LABEL_24:
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 56LL))(
                *(_QWORD *)(a1 + 56),
                a2,
                1LL);
        v8 = v17;
        if ( v17 < 0 )
        {
          v13 = (unsigned int)v17;
          v14 = 793LL;
          goto LABEL_30;
        }
      }
      else if ( v4 == 16 )
      {
        sub_18000B184((PVOID)(a1 - 24));
        v11 = *(_QWORD *)(a1 + 48);
        *(_DWORD *)(a1 + 32) = 17;
        v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, 7LL);
        v8 = v12;
        if ( v12 < 0 )
        {
          v13 = (unsigned int)v12;
          v14 = 781LL;
          goto LABEL_30;
        }
        v15 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 32) = 6;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, a2, 1LL);
        v8 = v16;
        if ( v16 < 0 )
        {
          v13 = (unsigned int)v16;
          v14 = 783LL;
          goto LABEL_30;
        }
      }
    }
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  sub_18000B184((PVOID)(a1 - 24));
  v5 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 908) = 0;
  *(_DWORD *)(a1 + 32) = 6;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 56LL);
  if ( v6 == sub_18000D9A0 )
    v7 = sub_18000D9A0(v5, a2, 1LL);
  else
    v7 = v6(v5, a2, 1LL);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_7;
  v13 = (unsigned int)v7;
  v14 = 767LL;
LABEL_30:
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v13);
LABEL_8:
  v9 = *(_QWORD *)(sub_1800AF43C() + 8);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    v24 = 0;
    v27 = 0;
    v22 = &v20;
    v19 = *(_DWORD *)(a1 - 24 + 56);
    v25 = &v19;
    v20 = v4;
    v23 = 4;
    v26 = 4;
    sub_1800AEDB0(v9, &unk_18064ABE7, 0LL, 0LL, 4, v21);
  }
  return v8;
}
