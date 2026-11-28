/*
 * XREFs of sub_18005F99C @ 0x18005F99C
 * Callers:
 *     sub_18002C208 @ 0x18002C208 (sub_18002C208.c)
 *     sub_18002C2F0 @ 0x18002C2F0 (sub_18002C2F0.c)
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 * Callees:
 *     sub_18005F348 @ 0x18005F348 (sub_18005F348.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

tagRECT *__fastcall sub_18005F99C(__int64 a1, tagRECT *a2, _DWORD *a3)
{
  int v5; // edx
  int v6; // edx
  LONG top; // ecx
  _DWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  v9[0] = *a3;
  v9[1] = a3[1];
  v9[2] = a3[2];
  v9[3] = a3[3];
  sub_18005F348((double *)(a1 + 288), (__int64)a2, v9);
  v5 = *(_DWORD *)(a1 + 320);
  if ( v5 > 0 && a2->right - a2->left > v5 )
    InflateRect(a2, (v5 + a2->left - a2->right) / 2, 0);
  v6 = *(_DWORD *)(a1 + 324);
  if ( v6 > 0 )
  {
    top = a2->top;
    if ( a2->bottom - top > v6 )
      InflateRect(a2, 0, (v6 + top - a2->bottom) / 2);
  }
  return a2;
}
