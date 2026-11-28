/*
 * XREFs of sub_18059140C @ 0x18059140C
 * Callers:
 *     sub_180591944 @ 0x180591944 (sub_180591944.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_180591540 @ 0x180591540 (sub_180591540.c)
 *     sub_180591600 @ 0x180591600 (sub_180591600.c)
 */

__int64 __fastcall sub_18059140C(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  LPVOID v6; // rax
  __int64 v7; // r10
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // rcx
  _BYTE v12[32]; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-48h] BYREF
  const WCHAR *v14[3]; // [rsp+60h] [rbp-38h] BYREF
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  int v18; // [rsp+B8h] [rbp+20h] BYREF

  v18 = a4;
  v6 = sub_1800E8500();
  if ( **((_DWORD **)v6 + 1) > 5u && sub_18010E4F4(*((_QWORD *)v6 + 1), 0x400000000000LL) )
  {
    sub_1800C7728(&v13, a2);
    sub_1800C7728(v14, a3);
    v16 = 0;
    v14[2] = (const WCHAR *)&v18;
    v15 = 4;
    sub_1800AEDB0(v7, byte_18065709B, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  if ( v18 == 3 )
  {
    v8 = 8;
  }
  else if ( v18 == 7 )
  {
    v8 = 9;
  }
  else
  {
    sub_1801E60AC((int)retaddr, 361, (int)"shell\\inc\\launchertelemetry.h", 0x8000FFFF);
    v8 = 0;
  }
  v9 = sub_180591600();
  result = sub_1800C8618(v9);
  if ( (_BYTE)result )
  {
    sub_180591600();
    return sub_180591540(v11, v8, a2);
  }
  return result;
}
