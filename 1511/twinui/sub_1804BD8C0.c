/*
 * XREFs of sub_1804BD8C0 @ 0x1804BD8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_1804B98C4 @ 0x1804B98C4 (sub_1804B98C4.c)
 *     sub_1804B9B28 @ 0x1804B9B28 (sub_1804B9B28.c)
 *     sub_1804BD798 @ 0x1804BD798 (sub_1804BD798.c)
 *     sub_1804BDD88 @ 0x1804BDD88 (sub_1804BDD88.c)
 */

__int64 __fastcall sub_1804BD8C0(__int64 a1, const void *a2, int a3, const void *a4, int a5)
{
  size_t v5; // r12
  HGLOBAL v6; // rdi
  HGLOBAL v7; // rax
  void *v8; // rbx
  void *v9; // r15
  LPVOID v10; // rax
  void *v11; // r14
  int v12; // esi
  _QWORD v14[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[12]; // [rsp+58h] [rbp-B0h]
  _QWORD v18[3]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v19; // [rsp+D0h] [rbp-38h]
  wchar_t *String2[2]; // [rsp+F0h] [rbp-18h]
  wchar_t *v21[2]; // [rsp+138h] [rbp+30h]
  wchar_t *v22[2]; // [rsp+198h] [rbp+90h]

  v5 = a3;
  v6 = GlobalAlloc(0, a3);
  v7 = GlobalAlloc(0, a5);
  v8 = v7;
  if ( !v6 || !v7 )
  {
    v12 = -2147024882;
    goto LABEL_21;
  }
  v14[0] = v6;
  v15[0] = v7;
  v9 = GlobalLock(v6);
  v14[1] = v9;
  v10 = GlobalLock(v8);
  v15[1] = v10;
  v11 = v10;
  if ( v9 && v10 )
  {
    v12 = 0;
  }
  else
  {
    v12 = sub_1800B1F90();
    if ( v12 < 0 )
      goto LABEL_8;
  }
  memcpy(v9, a2, v5);
  memcpy(v11, a4, a5);
LABEL_8:
  sub_1804BD798((__int64)v15);
  sub_1804BD798((__int64)v14);
  if ( v12 >= 0 )
  {
    sub_1804B98C4(v16);
    v12 = sub_1804BDD88(v16, v6);
    if ( v12 >= 0 )
    {
      sub_1804B98C4(v18);
      v12 = sub_1804BDD88(v18, v8);
      if ( v12 >= 0 )
      {
        *(_OWORD *)v21 = *(_OWORD *)&v17[1];
        *(_OWORD *)v22 = v19;
        v12 = wcsicmp((const wchar_t *)v17[5], String2[0])
           || v21[1] != v22[1] && (!v21[1] || !v22[1] || wcsicmp(v21[1], v22[1]));
      }
      sub_1804B9B28(v18);
    }
    sub_1804B9B28(v16);
  }
LABEL_21:
  GlobalFree(v8);
  GlobalFree(v6);
  return (unsigned int)v12;
}
