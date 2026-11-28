/*
 * XREFs of ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x1802C6A74
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C60D0 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x1802C8A24 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802CAD10 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802CB508 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_AdjustPosition(
        CMVPEditControl *this,
        struct _charrange *a2,
        LONG a3,
        LONG a4,
        int a5)
{
  LONG cpMax; // r10d
  LONG cpMin; // ecx
  int v7; // ebx
  LONG v8; // eax
  bool v9; // zf
  LONG v10; // eax
  LONG v11; // eax

  if ( !a2 )
    return;
  cpMax = a2->cpMax;
  cpMin = a2->cpMin;
  v7 = a4 - a3;
  if ( cpMax > a3 )
  {
    if ( cpMax >= a4 )
    {
      v8 = a5 + cpMax - v7;
    }
    else
    {
      a2->cpMax = a3;
      if ( cpMax < cpMin )
        goto LABEL_8;
      v8 = a3 + a5;
    }
    a2->cpMax = v8;
  }
LABEL_8:
  if ( cpMin > a3 )
  {
    if ( cpMin >= a4 )
    {
      v10 = a5 + cpMin - v7;
    }
    else
    {
      a2->cpMin = a3;
      v9 = cpMax == cpMin;
      if ( cpMax >= cpMin )
        goto LABEL_15;
      v10 = a3 + a5;
    }
    a2->cpMin = v10;
  }
  v9 = cpMax == cpMin;
LABEL_15:
  if ( v9 )
  {
    v11 = a2->cpMax;
    if ( a2->cpMin > v11 )
      v11 = a2->cpMin;
    a2->cpMin = v11;
    a2->cpMax = v11;
  }
}
