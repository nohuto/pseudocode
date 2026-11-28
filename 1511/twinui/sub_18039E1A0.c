/*
 * XREFs of sub_18039E1A0 @ 0x18039E1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039E894 @ 0x18039E894 (sub_18039E894.c)
 *     sub_18039E9A0 @ 0x18039E9A0 (sub_18039E9A0.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 *     sub_18039EBE8 @ 0x18039EBE8 (sub_18039EBE8.c)
 */

_BYTE *__fastcall sub_18039E1A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _BYTE *a6)
{
  _BYTE *result; // rax
  int v8; // ecx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rdx

  result = a6;
  *a6 = 1;
  v8 = *(_DWORD *)(a1 + 128);
  if ( (v8 & 1) != 0 )
  {
    if ( (_DWORD)a2 )
    {
      if ( (_DWORD)a2 == 1 )
      {
        a2 = 0LL;
      }
      else
      {
        if ( (int)a2 <= 1 )
        {
LABEL_18:
          *a6 = 0;
          return result;
        }
        if ( (int)a2 <= 3 )
        {
LABEL_15:
          v10 = a1 - 16;
          goto LABEL_16;
        }
        if ( (_DWORD)a2 != 4 )
        {
          if ( (_DWORD)a2 != 5 )
          {
            if ( (_DWORD)a2 == 6 )
            {
              LOBYTE(a2) = 1;
              sub_18039E9FC(a1 - 16, a2);
              LOBYTE(v11) = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 16));
              return (_BYTE *)sub_18039E9A0(a1 - 16, v11, 0LL);
            }
            if ( (_DWORD)a2 == 7 )
            {
              v9 = (v8 & 4) == 0;
              v10 = a1 - 16;
              if ( v9 )
              {
                a2 = 0LL;
                return (_BYTE *)sub_18039E9FC(v10, a2);
              }
LABEL_16:
              LOBYTE(a2) = 1;
              return (_BYTE *)sub_18039E9FC(v10, a2);
            }
            goto LABEL_18;
          }
          goto LABEL_15;
        }
        LOBYTE(a2) = 1;
      }
      return (_BYTE *)sub_18039EBE8(a1 - 16, a2);
    }
    return (_BYTE *)sub_18039E894(a1 - 16);
  }
  return result;
}
