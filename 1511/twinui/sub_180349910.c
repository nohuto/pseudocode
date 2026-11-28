/*
 * XREFs of sub_180349910 @ 0x180349910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 *     sub_18034AFB0 @ 0x18034AFB0 (sub_18034AFB0.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180349910(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v12[8]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF
  char v14; // [rsp+48h] [rbp-30h]
  __int16 v15; // [rsp+49h] [rbp-2Fh]
  char v16; // [rsp+4Bh] [rbp-2Dh]

  v13[0] = 0LL;
  v15 = 0;
  v16 = 0;
  v13[1] = a3;
  v14 = a4;
  v6 = sub_18032462C(v13);
  if ( v6 >= 0 )
  {
    v7 = a2;
    v8 = (_QWORD *)v13[0];
    v6 = GsDriverEntry_0(v13[0], v7);
    if ( v6 < 0 )
      goto LABEL_7;
    v6 = 0;
    if ( !*(_QWORD *)(a1 + 208) )
      v6 = sub_180348B80((_QWORD *)(a1 + 208));
    if ( v6 < 0 || (v10 = *(_QWORD *)(a1 + 208), v12[0] = 1, v6 = sub_18034AFB0(v10, v9, v13, v12), v6 < 0) )
    {
LABEL_7:
      if ( v8 )
        sub_1803246E4(v8, 1);
    }
  }
  return (unsigned int)v6;
}
