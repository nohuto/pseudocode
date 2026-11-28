/*
 * XREFs of sub_180304C18 @ 0x180304C18
 * Callers:
 *     sub_180304A18 @ 0x180304A18 (sub_180304A18.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 */

__int64 __fastcall sub_180304C18(__int64 a1, __int64 a2, int a3, HMODULE a4, unsigned int a5)
{
  unsigned int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // r8
  const WCHAR *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  sub_1801EF264((__int64 *)(a1 + 16), a2);
  v8 = a5;
  *(_DWORD *)(a1 + 24) = a3;
  v9 = -2147467259;
  if ( sub_1800C6650(a4, v8, v10, &v12, &v13) )
    return (unsigned int)sub_1800C58B0(a1 + 32, (__int64)v12, (unsigned __int16)v13);
  return v9;
}
