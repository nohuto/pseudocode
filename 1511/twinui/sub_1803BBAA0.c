/*
 * XREFs of sub_1803BBAA0 @ 0x1803BBAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A055C @ 0x1803A055C (sub_1803A055C.c)
 */

void __fastcall sub_1803BBAA0(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  void *v3; // rcx
  char v4[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h]
  DirectUI::Element *v6; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)sub_1803A055C(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v6) >= 0 )
  {
    v2 = v6;
    if ( *((_BYTE *)v6 + 856) )
    {
      *((_BYTE *)v6 + 856) = 0;
      **((_DWORD **)v2 + 106) = 0;
      v5 = off_18075D768;
      DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v4, 1, 0);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
