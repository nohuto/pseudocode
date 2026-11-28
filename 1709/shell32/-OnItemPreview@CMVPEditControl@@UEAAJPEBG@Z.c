/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C5DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802C7C38 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x1802C8020 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x1802C80BC (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1802C82C4 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CAB90 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802CB198 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802CB76C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int DisplayValueForValue; // esi
  char v6; // al
  int v7; // ecx
  int v8; // r15d
  int v9; // ebx
  char v10; // al
  char v11; // al
  LONG cpMin; // ecx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v15; // [rsp+28h] [rbp-18h] BYREF

  v2 = *((_BYTE *)this + 376);
  DisplayValueForValue = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = v2 | 2;
    *((_BYTE *)this + 376) = v6;
    if ( !a2 && (v6 & 0x40) == 0 )
      goto LABEL_31;
    v7 = *((_DWORD *)this + 36);
    if ( a2 )
      goto LABEL_7;
    if ( (v6 & 0x40) != 0 )
    {
      if ( v7 != 1 )
      {
LABEL_7:
        v8 = 0;
        goto LABEL_8;
      }
    }
    else if ( v7 )
    {
      goto LABEL_7;
    }
    v8 = 1;
LABEL_8:
    if ( v7 )
    {
      if ( (v6 & 0x40) == 0 )
      {
LABEL_16:
        pv = 0LL;
        v9 = 0;
        if ( a2 )
        {
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   (CMVPEditControl *)((char *)this - 328),
                                   a2,
                                   **((_WORD **)this + 14),
                                   (unsigned __int16 **)&pv);
          if ( !DisplayValueForValue )
          {
            v10 = *((_BYTE *)this + 376);
            if ( (v10 & 0x40) == 0 )
            {
              ++*((_DWORD *)this + 36);
              *((_BYTE *)this + 376) = v10 | 0x40;
            }
            v9 = lstrlenW(a2);
          }
        }
        else
        {
          v11 = *((_BYTE *)this + 376);
          if ( (v11 & 0x40) != 0 )
          {
            --*((_DWORD *)this + 36);
            *((_BYTE *)this + 376) = v11 & 0xBF;
          }
        }
        if ( !v8 )
          goto LABEL_26;
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)((char *)this - 328),
                                 *((const unsigned __int16 **)this + 17),
                                 **((_WORD **)this + 14),
                                 (unsigned __int16 **)&pv);
        if ( DisplayValueForValue >= 0 )
        {
          v9 = lstrlenW(*((LPCWSTR *)this + 17));
LABEL_26:
          if ( DisplayValueForValue >= 0 )
          {
            CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 328), &v15);
            CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 328), (const unsigned __int16 *)pv, 1);
            cpMin = v15.cpMin;
            if ( (*((_BYTE *)this + 376) & 0x40) != 0 )
            {
              *((_DWORD *)this + 88) = v15.cpMin;
              *((_DWORD *)this + 89) = cpMin + v9;
            }
            else
            {
              *((_DWORD *)this + 88) = 0;
              *((_DWORD *)this + 89) = 0;
            }
            v15.cpMin = v9 + cpMin;
            v15.cpMax = v9 + cpMin;
            CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v15);
            CoTaskMemFree(pv);
            CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 328));
          }
        }
LABEL_31:
        *((_BYTE *)this + 376) &= ~2u;
        return (unsigned int)DisplayValueForValue;
      }
    }
    else
    {
      CoTaskMemFree(*((LPVOID *)this + 17));
      *((_QWORD *)this + 17) = 0LL;
      CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)((char *)this - 328), (unsigned __int16 **)this + 17, 0LL);
    }
    DisplayValueForValue = CMVPEditControl::_GetCurrentSegmentRange(
                             (CMVPEditControl *)((char *)this - 328),
                             (struct _charrange *)&pv,
                             1);
    if ( !DisplayValueForValue )
      CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), (const struct _charrange *)&pv);
    goto LABEL_16;
  }
  return (unsigned int)DisplayValueForValue;
}
