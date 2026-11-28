/*
 * XREFs of sub_18053FB98 @ 0x18053FB98
 * Callers:
 *     sub_18053F5F4 @ 0x18053F5F4 (sub_18053F5F4.c)
 *     sub_1805403A0 @ 0x1805403A0 (sub_1805403A0.c)
 * Callees:
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053F42C @ 0x18053F42C (sub_18053F42C.c)
 *     sub_1805412CC @ 0x1805412CC (sub_1805412CC.c)
 */

char __fastcall sub_18053FB98(_BYTE *a1)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v2) = a1[8];
  *(_BYTE *)(*(_QWORD *)a1 + 108LL) = (_BYTE)v2;
  v3 = *(_QWORD *)a1;
  if ( *(_BYTE *)(v3 + 108) || *(_BYTE *)(v3 + 96) )
  {
    sub_1805412CC();
    v2 = *(volatile signed __int32 **)a1;
    if ( !*(_BYTE *)(*(_QWORD *)a1 + 108LL) )
    {
      v9 = *(volatile signed __int32 **)a1;
      if ( v2 )
      {
        _InterlockedIncrement(v2 + 13);
        v2 = v9;
      }
      v8 = v2;
      if ( v2 )
        _InterlockedIncrement(v2 + 13);
      sub_18053F42C(v5, v4, v6, (__int64 *)&v8);
      sub_18053B1D0(&v8);
      LOBYTE(v2) = sub_18053B1D0(&v9);
    }
  }
  return (char)v2;
}
