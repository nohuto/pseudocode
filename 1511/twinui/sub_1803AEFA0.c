/*
 * XREFs of sub_1803AEFA0 @ 0x1803AEFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B1218 @ 0x1803B1218 (sub_1803B1218.c)
 *     sub_1805A4130 @ 0x1805A4130 (sub_1805A4130.c)
 */

void __fastcall sub_1803AEFA0(DirectUI::TouchButton *a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 20) )
  {
    if ( *(_UNKNOWN **)(a2 + 8) == off_18075DFB0 )
    {
      sub_1803B1218(a1);
LABEL_6:
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_7;
    }
    if ( *(_UNKNOWN **)(a2 + 8) == off_18075D7A8 )
    {
      sub_1805A4130(*((_QWORD *)a1 + 60));
      goto LABEL_6;
    }
  }
LABEL_7:
  DirectUI::TouchButton::OnEvent(a1, (struct DirectUI::Event *)a2);
}
