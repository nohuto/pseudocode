/*
 * XREFs of sub_1804B4CC4 @ 0x1804B4CC4
 * Callers:
 *     sub_1804ADB60 @ 0x1804ADB60 (sub_1804ADB60.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1804ABB34 @ 0x1804ABB34 (sub_1804ABB34.c)
 */

__int64 __fastcall sub_1804B4CC4(int a1, const WCHAR *a2, _QWORD *a3)
{
  int v3; // edi
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+28h] [rbp-40h]
  _DWORD v10[8]; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  const WCHAR *v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  v3 = 0;
  memset(v10, 0, 24);
  v5 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x15FBu, (__int64)a3, &v12, &v11) )
  {
    v6 = sub_1800C58B0((__int64)v10, (__int64)v12, (unsigned __int16)v11);
    v3 = v10[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = sub_1804ABB34(v3, (int)L"eSpecialApplicationButtonAccounts", 0, 0LL, v8, v9, a3);
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v5;
}
