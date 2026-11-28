/*
 * XREFs of RestrictRegType @ 0x18003A8E0
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     QueryValueInternalA @ 0x18005E5B4 (QueryValueInternalA.c)
 *     QueryValueInternalW @ 0x1800C9C2C (QueryValueInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictRegType(__int16 a1, int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  bool v10; // zf
  unsigned int v11; // eax

  if ( a4 && a4 != 234 )
    return a4;
  if ( !a2 )
  {
    if ( (a1 & 1) == 0 )
      return 1630;
    return a4;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v10 = (a1 & 2) == 0;
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = (a1 & 4) == 0;
LABEL_14:
    v11 = 1630;
    if ( !v10 )
      return a4;
    return v11;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 3;
      if ( v8 )
      {
        if ( v8 != 4 )
        {
          if ( a1 == -1 )
            return a4;
          return 1630;
        }
        v10 = (a1 & 0x40) == 0;
      }
      else
      {
        v10 = (a1 & 0x20) == 0;
      }
    }
    else
    {
      v10 = (a1 & 0x10) == 0;
    }
    goto LABEL_14;
  }
  if ( (a1 & 8) == 0 )
    return 1630;
  if ( a1 == 72 )
  {
    v11 = 1629;
    if ( a3 <= 8 )
      return a4;
    return v11;
  }
  if ( a1 == 24 && a3 > 4 )
    return 1629;
  return a4;
}
