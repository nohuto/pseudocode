/*
 * XREFs of ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x1802C8CB4
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C8260 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CAC60 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802CCF4C (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802CD744 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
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
  LONG cpMax; // ecx
  LONG cpMin; // r10d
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
    if ( cpMax < a4 )
    {
      a2->cpMax = a3;
      if ( cpMax < cpMin )
        goto LABEL_10;
      v8 = a3 + a5;
      goto LABEL_9;
    }
    if ( cpMax > a3 && cpMax >= a4 )
    {
      v8 = a5 + cpMax - v7;
LABEL_9:
      a2->cpMax = v8;
    }
  }
LABEL_10:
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
        goto LABEL_17;
      v10 = a3 + a5;
    }
    a2->cpMin = v10;
  }
  v9 = cpMax == cpMin;
LABEL_17:
  if ( v9 )
  {
    v11 = a2->cpMax;
    if ( a2->cpMin > v11 )
      v11 = a2->cpMin;
    a2->cpMin = v11;
    a2->cpMax = v11;
  }
}
