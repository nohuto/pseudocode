/*
 * XREFs of sub_1802F5D20 @ 0x1802F5D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1802EFD00 @ 0x1802EFD00 (sub_1802EFD00.c)
 *     sub_1802F5940 @ 0x1802F5940 (sub_1802F5940.c)
 *     sub_1802F5F34 @ 0x1802F5F34 (sub_1802F5F34.c)
 */

__int64 __fastcall sub_1802F5D20(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 48) == GetCurrentThreadId() )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 )
      return sub_1802EFD00(v4 + 8, a2);
    else
      return 2147500037LL;
  }
  else
  {
    v7 = 1;
    result = sub_1802F5940(&v7, &v8);
    if ( (int)result >= 0 )
    {
      v6 = v8;
      sub_180008134((__int64 *)(v8 + 8), a2);
      return sub_1802F5F34(a1, v6);
    }
  }
  return result;
}
