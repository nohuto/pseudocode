/*
 * XREFs of sub_1805D0470 @ 0x1805D0470
 * Callers:
 *     sub_1805D2810 @ 0x1805D2810 (sub_1805D2810.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805D09B4 @ 0x1805D09B4 (sub_1805D09B4.c)
 */

char __fastcall sub_1805D0470(__int64 a1)
{
  unsigned int v1; // eax
  UINT v2; // ebx
  __int64 v4; // rcx
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  v1 = *(_DWORD *)(a1 + 320);
  v2 = 0;
  if ( v1 == -1 )
  {
LABEL_6:
    LOBYTE(v2) = *(_DWORD *)(a1 + 456) != 1;
    v2 += 9539;
    LOBYTE(v1) = sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eProgressArea", -3, 0);
    goto LABEL_7;
  }
  if ( v1 )
  {
    if ( v1 == 1 || v1 == 3 )
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 456) != 1;
      v2 += 9536;
      goto LABEL_7;
    }
    if ( v1 == 4 )
      goto LABEL_6;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 688);
    if ( *(_BYTE *)v4 )
    {
      if ( *(_BYTE *)(v4 + 1) )
      {
        v1 = *(_DWORD *)(v4 + 4) + *(_DWORD *)(v4 + 8);
        if ( v1 )
        {
          if ( *(_DWORD *)(a1 + 456) == 1 )
          {
            v2 = 9539;
          }
          else
          {
            LOBYTE(v1) = -(char)sub_1805D09B4();
            v2 = (_BYTE)v1 != 0 ? 9544 : 9540;
          }
        }
        else if ( *(_DWORD *)(a1 + 456) == 1 )
        {
          v2 = 9542;
        }
        else
        {
          LOBYTE(v1) = -(char)sub_1805D09B4();
          v2 = ((_BYTE)v1 != 0) + 9543;
        }
      }
      else
      {
        LOBYTE(v2) = *(_DWORD *)(a1 + 456) != 1;
        v2 += 9539;
      }
    }
    else
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 456) != 1;
      v2 += 9533;
    }
  }
LABEL_7:
  if ( v2 != *(_DWORD *)(a1 + 528) )
  {
    *(_DWORD *)(a1 + 528) = v2;
    v1 = LoadStringW((HINSTANCE)&_ImageBase, v2, Buffer, 255) - 1;
    if ( v1 <= 0xFE )
      LOBYTE(v1) = DirectUI::Element::SetContentString(
                     *(DirectUI::Element **)(a1 + 488),
                     (const unsigned __int16 *)Buffer);
  }
  return v1;
}
