/*
 * XREFs of sub_1802D2E30 @ 0x1802D2E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802D2F1C @ 0x1802D2F1C (sub_1802D2F1C.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551854 @ 0x180551854 (sub_180551854.c)
 */

__int64 __fastcall sub_1802D2E30(__int64 a1, HMENU a2, UINT a3, int a4, __int64 a5, char a6)
{
  int v10; // edi
  _BYTE v12[32]; // [rsp+30h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v10 = sub_1802D2F1C();
  if ( v10 >= 0 && (a6 & 1) == 0 )
  {
    sub_180550F30(v12, *(_QWORD *)(a1 + 32));
    if ( (unsigned __int8)sub_180551854(v12) )
    {
      LoadStringW((HINSTANCE)&_ImageBase, 0x10B2u, Buffer, 260);
      InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + 1), Buffer);
      v10 = 2;
    }
    sub_1802D2AA0((__int64)v12);
  }
  return (unsigned int)v10;
}
