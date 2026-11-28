/*
 * XREFs of sub_180009D90 @ 0x180009D90
 * Callers:
 *     sub_180009690 @ 0x180009690 (sub_180009690.c)
 * Callees:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C5D90 @ 0x1803C5D90 (sub_1803C5D90.c)
 */

__int64 __fastcall sub_180009D90(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  _BYTE v19[4]; // [rsp+30h] [rbp-29h] BYREF
  int v20; // [rsp+34h] [rbp-25h] BYREF
  int v21; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v23; // [rsp+60h] [rbp+7h]
  int v24; // [rsp+68h] [rbp+Fh]
  int v25; // [rsp+6Ch] [rbp+13h]
  int *v26; // [rsp+70h] [rbp+17h]
  int v27; // [rsp+78h] [rbp+1Fh]
  int v28; // [rsp+7Ch] [rbp+23h]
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
  switch ( v4 )
  {
    case 0:
      sub_18000B184((PVOID)(a1 - 24));
      v5 = *(_QWORD *)(a1 + 56);
      *(_WORD *)(a1 + 906) = 0;
      *(_BYTE *)(a1 + 908) = 0;
      *(_DWORD *)(a1 + 32) = 6;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 56LL);
      if ( v6 == sub_18000D9A0 )
        v7 = sub_18000D9A0(v5, a2, 1LL);
      else
        v7 = v6(v5, a2, 1LL);
      v8 = v7;
      if ( v7 >= 0 )
        break;
      v14 = (unsigned int)v7;
      v15 = 893LL;
LABEL_27:
      sub_1800E45D0(retaddr, v15, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v14);
      goto LABEL_8;
    case 5:
      v16 = *(_QWORD *)(a1 + 56);
      v19[0] = 0;
      v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 152LL))(v16, v19);
      v8 = v17;
      if ( v17 < 0 )
      {
        v14 = (unsigned int)v17;
        v15 = 904LL;
        goto LABEL_27;
      }
      if ( v19[0] )
      {
        sub_1803C5D90(a1 - 8);
      }
      else
      {
        v18 = sub_18000A648(a1 - 24, a2);
        v8 = v18;
        if ( v18 < 0 )
        {
          v14 = (unsigned int)v18;
          v15 = 911LL;
          goto LABEL_27;
        }
      }
      break;
    case 7:
      v12 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 32) = 8;
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 88LL))(v12);
      v8 = v13;
      if ( v13 < 0 )
      {
        v14 = (unsigned int)v13;
        v15 = 898LL;
        goto LABEL_27;
      }
      break;
  }
  v8 = 0;
LABEL_8:
  v9 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v9 > 5u )
  {
    if ( (unsigned __int8)sub_18010E4F4(v9, 0x200000000000LL) )
    {
      v25 = 0;
      v28 = 0;
      v23 = &v20;
      v21 = *(_DWORD *)(a1 + 32);
      v26 = &v21;
      v20 = v4;
      v24 = 4;
      v27 = 4;
      sub_1800AEDB0(v10, &unk_18064AC57, 0LL, 0LL, 4, v22);
    }
  }
  return v8;
}
