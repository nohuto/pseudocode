/*
 * XREFs of sub_1803A3530 @ 0x1803A3530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_1803A3754 @ 0x1803A3754 (sub_1803A3754.c)
 *     sub_1803A3854 @ 0x1803A3854 (sub_1803A3854.c)
 */

__int64 __fastcall sub_1803A3530(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  DirectUI::Element *v12; // rcx
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 28) && *(_DWORD *)(a3 + 20) <= 1u )
  {
    if ( (v5 = (_QWORD *)(a3 + 8),
          pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::Click,
          sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&pProvider))
      && (*(_BYTE *)(a1 + 24) & 0x10) == 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::RightClick,
          sub_1801EF2C8(v5, (__int64 (__fastcall **)(char *))&pProvider))
      && (*(_BYTE *)(a1 + 24) & 4) != 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::MultipleClick,
          sub_1801EF2C8(v5, (__int64 (__fastcall **)(char *))&pProvider))
      && (*(_BYTE *)(a1 + 24) & 8) != 0 )
    {
      v7 = *(unsigned int *)(a3 + 48);
      *(_BYTE *)(a3 + 16) = 1;
      v8 = (_DWORD)v7 == 2 ? a3 + 40 : 0LL;
      v9 = sub_1803A3854(v6, *(unsigned int *)(a3 + 36), v7, v8);
      sub_1803A3754(a1, v9, v10, v11);
      if ( DirectUI::Element::GetAccRole(*(DirectUI::Element **)a3) == 34 )
      {
        v12 = *(DirectUI::Element **)a3;
        pProvider = 0LL;
        if ( sub_1802C92F0((__int64)v12, (__int64)&pProvider) >= 0 )
          UiaRaiseAutomationEvent(pProvider, 20009);
        sub_180134398((volatile signed __int32 **)&pProvider);
      }
    }
  }
  return 0LL;
}
