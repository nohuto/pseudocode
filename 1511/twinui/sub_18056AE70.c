/*
 * XREFs of sub_18056AE70 @ 0x18056AE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056B82C @ 0x18056B82C (sub_18056B82C.c)
 */

void __fastcall sub_18056AE70(DirectUI::Element *a1)
{
  HWND v2; // rcx

  sub_18056B82C();
  v2 = (HWND)*((_QWORD *)a1 + 27);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)a1 + 27) = 0LL;
  }
  DirectUI::Element::OnDestroy(a1);
}
