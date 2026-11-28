/*
 * XREFs of sub_180312F60 @ 0x180312F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180317A90 @ 0x180317A90 (sub_180317A90.c)
 */

void __fastcall sub_180312F60(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  DirectUI::Element *v6; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  char v9; // [rsp+30h] [rbp-20h]
  __int16 v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]
  char v12; // [rsp+60h] [rbp+10h] BYREF

  if ( sub_18030546C(a1 - 8) )
  {
    v8 = 0LL;
    *(_DWORD *)(a1 + 624) = a2;
    v8 = *(_QWORD *)DirectUI::PVLAnimation::ReflowStyle(&v12);
    v10 = 256;
    v9 = 0;
    if ( a2 )
    {
      v4 = a2 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
            v11 = 3;
          else
            HIBYTE(v10) = 0;
        }
        else
        {
          v11 = 2;
        }
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = 0;
    }
    v6 = (DirectUI::Element *)sub_180317A90(a1 - 8);
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v7, 1, 0);
  }
}
