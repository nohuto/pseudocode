/*
 * XREFs of sub_18031D054 @ 0x18031D054
 * Callers:
 *     sub_180311600 @ 0x180311600 (sub_180311600.c)
 *     sub_1803133C0 @ 0x1803133C0 (sub_1803133C0.c)
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

bool __fastcall sub_18031D054(__int64 a1, char a2)
{
  __int64 v2; // rax
  int v5; // eax
  bool v6; // sf
  bool v7; // of
  int v8; // ebx
  DirectUI::BaseScrollViewer *v9; // rax
  int v10; // eax
  int v11; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+44h] [rbp+1Ch]

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64, int *))(v2 + 160))(a1 + 8, &v11);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 80LL))(a1 + 32) )
      return v11 <= 0;
    v5 = *(_DWORD *)(a1 + 376);
    v7 = __OFSUB__(v12, v5);
    v6 = v12 - v5 < 0;
  }
  else
  {
    v8 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, int *))(v2 + 112))(a1 + 8, &v11);
    v9 = (DirectUI::BaseScrollViewer *)sub_180317AF0(a1);
    v10 = v8 + DirectUI::BaseScrollViewer::GetXOffset(v9);
    v7 = __OFSUB__(v10, *(_DWORD *)(a1 + 376));
    v6 = v10 - *(_DWORD *)(a1 + 376) < 0;
  }
  return v6 == v7;
}
