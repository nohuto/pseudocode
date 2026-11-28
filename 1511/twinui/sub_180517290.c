/*
 * XREFs of sub_180517290 @ 0x180517290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180517290(__int64 a1, IRawElementProviderSimple **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = UiaHostProviderFromHwnd(*(HWND *)(a1 + 40), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 108, (int)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp", v2);
  return v3;
}
