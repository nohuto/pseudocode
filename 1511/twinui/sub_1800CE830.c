/*
 * XREFs of sub_1800CE830 @ 0x1800CE830
 * Callers:
 *     sub_1800CE6F0 @ 0x1800CE6F0 (sub_1800CE6F0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1805223F0 @ 0x1805223F0 (sub_1805223F0.c)
 *     sub_1805224BC @ 0x1805224BC (sub_1805224BC.c)
 *     sub_180522558 @ 0x180522558 (sub_180522558.c)
 */

LRESULT __fastcall sub_1800CE830(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbx
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  switch ( a3 )
  {
    case 0x245u:
      sub_180522558(a1 - 16, (unsigned __int16)a4);
      break;
    case 0x246u:
      sub_1805223F0(a1 - 16, (unsigned __int16)a4);
      break;
    case 0x247u:
      sub_1805224BC(a1 - 16, (unsigned __int16)a4);
      break;
    case 0x24Cu:
      *(_DWORD *)(a1 + 32) = 0;
      v7 = StopInteractionContext(*(_QWORD *)(a1 + 24));
      if ( v7 < 0 )
        sub_1800E45D0(
          retaddr,
          170LL,
          "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (unsigned int)v7);
      break;
    default:
      return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
