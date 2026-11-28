/*
 * XREFs of sub_1804B30C0 @ 0x1804B30C0
 * Callers:
 *     sub_1804B33FC @ 0x1804B33FC (sub_1804B33FC.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18020A3FC @ 0x18020A3FC (sub_18020A3FC.c)
 *     sub_18057F630 @ 0x18057F630 (sub_18057F630.c)
 */

__int64 __fastcall sub_1804B30C0(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  signed int v8; // esi
  int v9; // eax
  _QWORD *v10; // rax
  int v11; // eax
  _QWORD v13[4]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v15[10]; // [rsp+70h] [rbp+7h] BYREF
  DWORD dwProcessId; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+7Fh] BYREF

  v8 = 0;
  memset(v15, 0, 0x20uLL);
  v15[2] = a3;
  LODWORD(v15[0]) = 1;
  LODWORD(v15[1]) = 7;
  memset(v14, 0, sizeof(v14));
  LODWORD(v14[0]) = 2;
  LODWORD(v14[1]) = 7;
  v14[2] = a4;
  unknown_libname_1(&v18);
  if ( a2 == 3 )
  {
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    v8 = sub_18057F630(dwProcessId);
    if ( v8 < 0 )
      goto LABEL_15;
    memset(v13, 0, sizeof(v13));
    v13[2] = v18;
    LODWORD(v13[0]) = 5;
    LODWORD(v13[1]) = 12;
  }
  v17 = 0LL;
  v9 = VaultOpenVault(&unk_1806D0FE8, 0LL, &v17);
  if ( v9 )
  {
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    else
      v8 = v9;
  }
  else
  {
    v10 = v13;
    if ( a2 != 3 )
      v10 = 0LL;
    v11 = VaultRemoveItem(v17, &unk_1806D0FD8, v15, v14, v10, 0, v13[0], v13[1], v13[2]);
    if ( v11 )
    {
      if ( v11 > 0 )
        v8 = (unsigned __int16)v11 | 0x80070000;
      else
        v8 = v11;
    }
    VaultCloseVault(&v17);
  }
LABEL_15:
  sub_18020A3FC(&v18);
  return (unsigned int)v8;
}
