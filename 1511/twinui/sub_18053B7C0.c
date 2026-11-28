/*
 * XREFs of sub_18053B7C0 @ 0x18053B7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053EAE0 @ 0x18053EAE0 (sub_18053EAE0.c)
 *     sub_18053EB54 @ 0x18053EB54 (sub_18053EB54.c)
 */

void __fastcall sub_18053B7C0(DirectUI::TouchHWNDElement *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)a1 + 52);
  if ( v4 && *(_QWORD *)(v4 + 32) && *(_DWORD *)(a2 + 12) <= 1u )
  {
    if ( *(_DWORD *)(a2 + 16) == 3 )
    {
      sub_18053EB54();
    }
    else if ( !*(_DWORD *)(a2 + 16) )
    {
      sub_18053EAE0();
    }
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::TouchHWNDElement::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
