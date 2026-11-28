/*
 * XREFs of sub_18000BB04 @ 0x18000BB04
 * Callers:
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 * Callees:
 *     sub_18003AD5C @ 0x18003AD5C (sub_18003AD5C.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000BB04(__int64 a1, const wchar_t *a2, unsigned int a3, char a4, HSTRING *string)
{
  __int64 v6; // r15
  const wchar_t *v8; // rdi
  __int64 v9; // rbx
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  __int64 (__fastcall **v15)(); // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+68h] [rbp-98h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  void *Block; // [rsp+A8h] [rbp-58h]
  char v22; // [rsp+B0h] [rbp-50h]
  _BYTE v23[168]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v24[8]; // [rsp+168h] [rbp+68h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v6 = a3;
  sub_18003AD5C(&v15);
  v8 = (const wchar_t *)L"Unknown";
  LODWORD(v9) = 7;
  if ( a2 )
  {
    if ( a4 )
    {
      v8 = L"StartButton";
      LODWORD(v9) = 11;
    }
    else
    {
      v10 = wcsstr(a2, L"QuerySource=");
      v8 = v10;
      if ( v10 )
      {
        v8 = v10 + 12;
        if ( v10 + 12 <= &a2[v6] )
        {
          v11 = wcsstr(v8, L"&");
          if ( v11 )
          {
            v9 = v11 - v8;
          }
          else
          {
            v9 = -1LL;
            do
              ++v9;
            while ( v8[v9] );
          }
        }
      }
    }
  }
  v12 = WindowsCreateString((PCNZWCH)v8, v9, string);
  v13 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2560LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v12);
  }
  else
  {
    sub_1800A3830(&v15, 0LL);
    v13 = 0;
  }
  v15 = off_1805FCB20;
  sub_1800A35D0(&v15);
  sub_1800A4C7C(v24);
  sub_1800A3DF8(v23);
  if ( v22 )
  {
    free(Block);
    v22 = 0;
  }
  Block = 0LL;
  if ( v18 == 1 )
  {
    v18 = 2;
    sub_1801E5830(v20, v19);
  }
  v18 = 3;
  if ( v17 )
    sub_1800A4E84(v16);
  return v13;
}
