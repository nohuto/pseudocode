/*
 * XREFs of sub_180244A50 @ 0x180244A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_18025A8AC @ 0x18025A8AC (sub_18025A8AC.c)
 */

__int64 __fastcall sub_180244A50(RTL_SRWLOCK *a1, const wchar_t *a2, int a3)
{
  __int64 *v6; // rdx
  const wchar_t *v7; // rsi
  const wchar_t *v8; // rdx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  sub_1800D4648(a1 + 25, &v13);
  v6 = (__int64 *)&a1[27];
  if ( a3 != 1 )
    v6 = (__int64 *)&a1[26];
  sub_180006C98(&v12, v6);
  v7 = L"empty";
  v8 = L"empty";
  if ( a2 )
    v8 = a2;
  v9 = sub_1800C58B0((__int64)&a1[41], (__int64)v8, 0xFFFFFFFFFFFFFFFFuLL);
  sub_180141DD8(&v13);
  if ( v9 >= 0 )
  {
    v10 = v12;
    if ( v12 )
      v9 = sub_18025A8AC(v12, a1[41].Ptr);
    else
      v9 = -2147023728;
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    if ( a2 )
      v7 = a2;
    sub_180246D20(v10, &unk_18065BE10, (unsigned int)v9, v7);
  }
  sub_180008184(&v12);
  return (unsigned int)v9;
}
