/*
 * XREFs of sub_1804BB1E0 @ 0x1804BB1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B98C4 @ 0x1804B98C4 (sub_1804B98C4.c)
 *     sub_1804B9B28 @ 0x1804B9B28 (sub_1804B9B28.c)
 *     sub_1804BB1AC @ 0x1804BB1AC (sub_1804BB1AC.c)
 *     sub_1804BD56C @ 0x1804BD56C (sub_1804BD56C.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 *     sub_1804BED8C @ 0x1804BED8C (sub_1804BED8C.c)
 */

__int64 __fastcall sub_1804BB1E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v9; // rcx
  _QWORD v11[4]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v13[8]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v16[56]; // [rsp+80h] [rbp+17h] BYREF

  sub_1804B98C4(v12);
  v8 = sub_1804BD56C(a2, 255LL, v14);
  if ( v8 >= 0 )
  {
    v8 = sub_1804BD56C(a4, 255LL, v16);
    if ( v8 >= 0 )
    {
      v8 = sub_1804BD56C(a3, 255LL, v15);
      if ( v8 >= 0 )
      {
        v8 = sub_1804BD56C(a5, 255LL, v13);
        if ( v8 >= 0 )
        {
          memset(v11, 0, sizeof(v11));
          v8 = sub_1804BE9F8(v9, v12, 1LL);
          sub_1804BED8C(v11);
          sub_1804BB1AC((__int64)v11);
        }
      }
    }
  }
  sub_1804B9B28(v12);
  return (unsigned int)v8;
}
