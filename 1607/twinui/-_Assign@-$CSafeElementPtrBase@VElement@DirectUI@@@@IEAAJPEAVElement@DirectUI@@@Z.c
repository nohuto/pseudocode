/*
 * XREFs of ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180283D64
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180283288 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 * Callees:
 *     <none>
 */

int __fastcall CSafeElementPtrBase<DirectUI::Element>::_Assign(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
