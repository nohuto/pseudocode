/*
 * XREFs of sub_180506734 @ 0x180506734
 * Callers:
 *     sub_1805077E4 @ 0x1805077E4 (sub_1805077E4.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180506734(__int64 a1)
{
  HRESULT Service; // eax
  unsigned __int32 v3; // ebx
  int v4; // edx
  void *ppvOut[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  ppvOut[0] = 0LL;
  sub_1800CE624((__int64 *)ppvOut);
  Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806A6880, &stru_1806B13E0, ppvOut);
  v3 = Service;
  if ( Service < 0 )
  {
    v4 = 593;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", Service);
    goto LABEL_10;
  }
  Service = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0]);
  v3 = Service;
  if ( Service < 0 )
  {
    v4 = 594;
    goto LABEL_5;
  }
  pgui.cbSize = 72;
  memset(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
    SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  v3 = 0;
LABEL_10:
  sub_1800CE624((__int64 *)ppvOut);
  return v3;
}
