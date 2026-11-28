/*
 * XREFs of ?_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z @ 0x180143154
 * Callers:
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180143CC0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSwitchItemGrid::_GetNavDirFromKey(__int64 a1, int a2, char a3)
{
  unsigned int result; // eax
  unsigned int v4; // edx

  result = 0;
  v4 = a2 - 9;
  if ( v4 )
  {
    v4 -= 28;
    if ( v4 )
    {
      if ( --v4 )
      {
        if ( --v4 )
        {
          if ( v4 == 1 )
            result = 2;
        }
        else
        {
          result = 4;
        }
      }
      else
      {
        result = 1;
      }
    }
    else
    {
      result = 3;
    }
  }
  else
  {
    result = ((a3 & 4) != 0) + 5;
  }
  if ( !*(_QWORD *)(a1 + 160) )
    return ElementHelpers::MapToChildNavDir((ElementHelpers *)result, v4);
  return result;
}
