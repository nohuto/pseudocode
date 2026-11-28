/*
 * XREFs of sub_1803B1820 @ 0x1803B1820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1803A83D0 @ 0x1803A83D0 (sub_1803A83D0.c)
 *     sub_1803B1F0C @ 0x1803B1F0C (sub_1803B1F0C.c)
 */

void __fastcall sub_1803B1820(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rcx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v5)
    && *(_DWORD *)(a2 + 20) == 4
    && *(_DWORD *)(a2 + 36) == *((_DWORD *)a1 + 130) )
  {
    *(_BYTE *)(a2 + 16) = 1;
    sub_1803A83D0((__int64)a1);
    sub_1803B1F0C(a1);
    if ( (qword_18075F640 & 8) != 0 )
      sub_180050F78(v4, &stru_18065A610, (const wchar_t *)L"Microsoft.Windows.Desktop", 0);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
