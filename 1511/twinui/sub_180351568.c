/*
 * XREFs of sub_180351568 @ 0x180351568
 * Callers:
 *     sub_180351150 @ 0x180351150 (sub_180351150.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_18032F20C @ 0x18032F20C (sub_18032F20C.c)
 */

__int64 __fastcall sub_180351568(__int64 a1, BSTR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  signed int v6; // ebx
  BSTR v7; // rax
  OLECHAR *psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  psz = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&psz);
  v4 = *(_QWORD *)(a1 + 8);
  v10 = -1LL;
  v11 = -1LL;
  v5 = sub_180309E58(v4);
  v6 = sub_18032F20C(v5, &psz);
  if ( v6 >= 0 && psz && *psz )
  {
    v7 = SysAllocString(psz);
    *a2 = v7;
    v6 = v7 == 0LL ? 0x8007000E : 0;
  }
  sub_1800C57DC((__int64)&psz);
  return (unsigned int)v6;
}
