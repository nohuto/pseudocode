/*
 * XREFs of sub_1804BB390 @ 0x1804BB390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B812C @ 0x1804B812C (sub_1804B812C.c)
 *     sub_1804B98C4 @ 0x1804B98C4 (sub_1804B98C4.c)
 *     sub_1804B9B28 @ 0x1804B9B28 (sub_1804B9B28.c)
 *     sub_1804BB1AC @ 0x1804BB1AC (sub_1804BB1AC.c)
 *     sub_1804BD56C @ 0x1804BD56C (sub_1804BD56C.c)
 *     sub_1804BDE68 @ 0x1804BDE68 (sub_1804BDE68.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 *     sub_1804BED8C @ 0x1804BED8C (sub_1804BED8C.c)
 */

__int64 __fastcall sub_1804BB390(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  int v11; // esi
  __int64 v12; // rcx
  unsigned int v14; // [rsp+28h] [rbp-81h]
  __int64 v15; // [rsp+30h] [rbp-79h] BYREF
  __int64 v16; // [rsp+38h] [rbp-71h]
  __int64 v17; // [rsp+40h] [rbp-69h]
  _QWORD v18[4]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v19[2]; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v20[24]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v21[8]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v22[8]; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-9h] BYREF
  int v24; // [rsp+C0h] [rbp+17h]

  sub_1804B98C4(v19);
  v11 = sub_1804BDE68(v19, a7);
  if ( v11 >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v11 = sub_1804B812C(a2, 1, &v15);
    if ( v11 >= 0 )
    {
      v11 = sub_1804BD56C(v15, 255LL, v20);
      if ( v11 >= 0 )
      {
        v11 = sub_1804BD56C(a2, 255LL, v21);
        if ( v11 >= 0 )
        {
          v11 = sub_1804BD56C(a4, 255LL, v23);
          if ( v11 >= 0 )
          {
            v11 = sub_1804BD56C(a3, 255LL, v22);
            if ( v11 >= 0 )
            {
              memset(v18, 0, sizeof(v18));
              v24 = a6;
              v11 = sub_1804BE9F8(v12, v19, 0LL);
              if ( v11 >= 0 && (unsigned int)WinSqmIsOptedIn() )
                (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 64LL))(*(_QWORD *)(a1 + 248), v14);
              sub_1804BED8C(v18);
              sub_1804BB1AC((__int64)v18);
            }
          }
        }
      }
    }
    sub_1800C57DC((__int64)&v15);
  }
  sub_1804B9B28(v19);
  return (unsigned int)v11;
}
