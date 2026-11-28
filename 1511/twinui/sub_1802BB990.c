/*
 * XREFs of sub_1802BB990 @ 0x1802BB990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802BB990(__int64 a1, IRawElementProviderSimple **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = UiaHostProviderFromHwnd(*(HWND *)(a1 + 40), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 83, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v2);
  return v3;
}
