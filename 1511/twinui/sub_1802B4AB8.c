/*
 * XREFs of sub_1802B4AB8 @ 0x1802B4AB8
 * Callers:
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B7C2C @ 0x1802B7C2C (sub_1802B7C2C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1802B4AB8(__int64 a1, int a2)
{
  char v2; // bl
  int v3; // eax

  if ( *(_BYTE *)(a1 + 423) )
    return 0;
  v2 = 1;
  if ( a2 == 1 )
    return 0;
  v3 = *(_DWORD *)(a1 + 408);
  if ( (v3 & 0x40) == 0 )
    goto LABEL_6;
  if ( (v3 & 1) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 428) & 2) == 0 )
      return 0;
LABEL_6:
    if ( (v3 & 1) == 0 && (*(_BYTE *)(a1 + 428) & 2) == 0 )
      return v2;
  }
  if ( !(unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*(_QWORD *)(a1 + 184)) )
    return 0;
  return v2;
}
