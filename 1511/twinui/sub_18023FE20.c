/*
 * XREFs of sub_18023FE20 @ 0x18023FE20
 * Callers:
 *     sub_18023E8B0 @ 0x18023E8B0 (sub_18023E8B0.c)
 *     sub_180245540 @ 0x180245540 (sub_180245540.c)
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C844 @ 0x18025C844 (sub_18025C844.c)
 */

__int64 __fastcall sub_18023FE20(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r8d
  __int64 v7; // rcx
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  v6 = sub_180246064(a1 - 112);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 496);
    v10 = 0;
    v6 = sub_18025C844(v7, &v9, &v10);
    if ( v6 >= 0 )
    {
      *a2 = v9 != 0;
      if ( a3 )
        *a3 = v10;
    }
  }
  return (unsigned int)v6;
}
