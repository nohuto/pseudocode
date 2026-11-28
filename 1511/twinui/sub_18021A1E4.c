/*
 * XREFs of sub_18021A1E4 @ 0x18021A1E4
 * Callers:
 *     sub_18021CAB4 @ 0x18021CAB4 (sub_18021CAB4.c)
 * Callees:
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

int __fastcall sub_18021A1E4(__int64 a1, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  __int64 v6; // r9
  struct DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v4);
  if ( Descendent && (int)sub_180566EDC(&_ImageBase, a2, &pv, v6) >= 0 )
  {
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    CoTaskMemFree(pv);
  }
  v7 = *(struct DirectUI::Element **)(a1 + 280);
  if ( v7 )
  {
    if ( *((_DWORD *)v7 + 97) )
    {
      v8 = StrToID(L"DetailText");
      v7 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v8);
      if ( v7 )
        LODWORD(v7) = DirectUI::Element::SetLayoutPos(v7, -3);
    }
  }
  return (int)v7;
}
