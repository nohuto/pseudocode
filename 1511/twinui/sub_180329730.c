/*
 * XREFs of sub_180329730 @ 0x180329730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032B1B8 @ 0x18032B1B8 (sub_18032B1B8.c)
 *     sub_18032B284 @ 0x18032B284 (sub_18032B284.c)
 *     sub_18032B3D0 @ 0x18032B3D0 (sub_18032B3D0.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 */

void __fastcall sub_180329730(DirectUI::Element *a1, __int64 a2)
{
  void **v4; // rax
  void *v5; // rcx
  int v6; // eax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_UNKNOWN **)(a2 + 8) == off_18075D6C0 )
  {
    sub_18032B1B8();
    *(_BYTE *)(a2 + 16) = 1;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B420);
    ++*((_DWORD *)a1 + 55);
  }
  else
  {
    v4 = (void **)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v7);
    v5 = *(void **)(a2 + 8);
    if ( v5 == *v4 )
    {
      sub_18032AFE0(a1, a2);
    }
    else if ( v5 == off_18075D680 )
    {
      if ( *(_BYTE *)(a2 + 32) )
      {
        sub_18032B460(a1);
      }
      else
      {
        v6 = *((_DWORD *)a1 + 55);
        if ( v6 )
        {
          *((_DWORD *)a1 + 55) = v6 - 1;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065B7C0);
        }
        sub_18032B284(a1);
      }
      *(_BYTE *)(a2 + 16) = 1;
    }
    else if ( v5 == off_18075DF20 )
    {
      sub_18032B3D0(a1);
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
