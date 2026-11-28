/*
 * XREFs of sub_180284674 @ 0x180284674
 * Callers:
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 * Callees:
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180284630 @ 0x180284630 (sub_180284630.c)
 */

__int64 __fastcall sub_180284674(__int64 a1)
{
  int v2; // edi
  DWORD *v3; // rsi
  HWINEVENTHOOK *v4; // rbx
  HWINEVENTHOOK v5; // rax
  char v6; // al
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = a1;
  sub_1800CEB98((__int64)&v9, &v12);
  v2 = 0;
  v3 = (DWORD *)&unk_1806B15E0;
  v4 = (HWINEVENTHOOK *)(a1 + 192);
  while ( 1 )
  {
    if ( !*v4 )
    {
      v5 = SetWinEventHook(*v3, *v3, 0LL, sub_180284E90, 0, 0, 1u);
      *v4 = v5;
      if ( !v5 )
        break;
    }
    ++v2;
    ++v4;
    ++v3;
    if ( (unsigned __int64)v2 >= 3 )
    {
      v6 = 0;
      v7 = 0;
      goto LABEL_6;
    }
  }
  v7 = -2147024882;
  sub_1800E45D0(
    (int)retaddr,
    219,
    (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    -2147024882);
  v6 = v10;
LABEL_6:
  if ( v6 )
    sub_180284630(v9);
  return v7;
}
