/*
 * XREFs of sub_180525640 @ 0x180525640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FB74 @ 0x18003FB74 (sub_18003FB74.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180525640(__int64 a1, const WCHAR *a2, const BYTE *a3, DWORD a4)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_18003FB74(a1, *(HKEY *)(a1 + 24), a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 51, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp", v4);
  return v5;
}
