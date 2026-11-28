/*
 * XREFs of sub_1804C5BE0 @ 0x1804C5BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1804C421C @ 0x1804C421C (sub_1804C421C.c)
 *     sub_1804C4B40 @ 0x1804C4B40 (sub_1804C4B40.c)
 */

__int64 __fastcall sub_1804C5BE0(__int64 a1, IUnknown *a2, __int64 *a3, _DWORD *a4)
{
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v9[5]; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v10; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  sub_1800C6098(a1 + 96, (__int64)v9);
  v10 = 0LL;
  sub_180008184((__int64 *)&v10);
  v7 = sub_1804C421C(&v10, &v11);
  if ( v7 >= 0 )
  {
    v7 = sub_1804C4B40(a1 + 152, v10, a3);
    if ( v7 >= 0 )
      *a4 = *(_DWORD *)(a1 + 136);
  }
  sub_180008184((__int64 *)&v10);
  sub_18014542C(v9);
  return (unsigned int)v7;
}
