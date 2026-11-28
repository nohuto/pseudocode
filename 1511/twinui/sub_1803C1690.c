/*
 * XREFs of sub_1803C1690 @ 0x1803C1690
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803C1790 @ 0x1803C1790 (sub_1803C1790.c)
 *     sub_1803C1854 @ 0x1803C1854 (sub_1803C1854.c)
 *     sub_1803C1904 @ 0x1803C1904 (sub_1803C1904.c)
 */

int __fastcall sub_1803C1690(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6, __int64 a7)
{
  int result; // eax
  bool v10; // cl

  result = 0;
  v10 = *(_DWORD *)(a4 + 44) == 2;
  *(_BYTE *)(a1 + 12) = v10;
  if ( *(_DWORD *)(a4 + 44) == 1 || v10 && *(_DWORD *)(a4 + 16) == 2 )
  {
    if ( *(_QWORD *)a1 || (result = sub_1803C1790(a1, a2, a7), result >= 0) )
    {
      if ( !(unsigned int)sub_18005E6E0() )
        a6 = a5;
      result = sub_1803AC1BC(*(DirectUI::Element **)a1, a6);
      if ( result >= 0 )
      {
        DirectUI::ModernProgressBar::SetDeterminate(*(DirectUI::ModernProgressBar **)a1, *(_BYTE *)(a1 + 12) == 0);
        if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 200LL))(a3, a1 + 8) >= 0 )
          DirectUI::ModernProgressBar::SetPosition(*(DirectUI::ModernProgressBar **)a1, *(_DWORD *)(a1 + 8));
        return sub_1803C1904(a1);
      }
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    sub_1803C1854(a1, &pszDefault);
    result = DirectUI::Element::Destroy(*(DirectUI::Element **)a1, 0);
    if ( result >= 0 )
      *(_QWORD *)a1 = 0LL;
  }
  return result;
}
