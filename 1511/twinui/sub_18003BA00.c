/*
 * XREFs of sub_18003BA00 @ 0x18003BA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18003BA00(__int64 a1, IRawElementProviderSimple **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
    return 0LL;
  v2 = UiaHostProviderFromHwnd(*(HWND *)(a1 + 96), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 116LL, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v2);
  return v3;
}
