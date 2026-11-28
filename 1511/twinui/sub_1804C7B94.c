/*
 * XREFs of sub_1804C7B94 @ 0x1804C7B94
 * Callers:
 *     sub_1804C7AD0 @ 0x1804C7AD0 (sub_1804C7AD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B38A0 @ 0x1800B38A0 (sub_1800B38A0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BD10C @ 0x1804BD10C (sub_1804BD10C.c)
 *     sub_1804BD370 @ 0x1804BD370 (sub_1804BD370.c)
 *     sub_1804C74E8 @ 0x1804C74E8 (sub_1804C74E8.c)
 *     sub_1804C7B04 @ 0x1804C7B04 (sub_1804C7B04.c)
 *     sub_1804C7D68 @ 0x1804C7D68 (sub_1804C7D68.c)
 */

__int64 __fastcall sub_1804C7B94(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rsi
  HSTRING *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // edi
  char v11[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]

  *(_DWORD *)(a1 + 104) = 0;
  *(_WORD *)(a1 + 112) = 0;
  v12 = 0LL;
  sub_180008184((__int64 *)&v12);
  if ( (*(int (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v12) < 0 )
    goto LABEL_14;
  v14 = 0LL;
  v5 = sub_1804C74E8(&v12, &v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
    v7 = sub_1800B38A0(&string, L"Shell IDList Array");
    if ( (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v6 + 80LL))(v6, *v7, v11) >= 0 && v11[0] )
    {
      v13 = 0LL;
      sub_180008184(&v13);
      v5 = sub_1804BD10C(v12, &v13, &v15);
      if ( v5 >= 0 )
      {
        v8 = v15;
        v9 = 0;
        for ( *(_DWORD *)(a1 + 104) = v15; v9 < v8; ++v9 )
        {
          string = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          sub_1800C57DC((__int64)&string);
          v17 = -1LL;
          v18 = -1LL;
          v5 = sub_1804BD370(v13, v9, &string);
          if ( v5 >= 0 )
            sub_1804C7B04(a1, (const wchar_t *)string);
          sub_1800C57DC((__int64)&string);
        }
      }
      sub_180008184(&v13);
    }
    else
    {
      v5 = -2147467259;
    }
  }
  sub_180008184(&v14);
  if ( v5 < 0 || !*(_DWORD *)(a1 + 104) )
  {
LABEL_14:
    LOBYTE(v4) = 1;
    v5 = sub_1804C7D68(a1, a2, v4);
    if ( v5 >= 0 || (v5 = sub_1804C7D68(a1, a2, 0LL), v5 >= 0) )
      *(_DWORD *)(a1 + 104) = 1;
  }
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v5;
}
