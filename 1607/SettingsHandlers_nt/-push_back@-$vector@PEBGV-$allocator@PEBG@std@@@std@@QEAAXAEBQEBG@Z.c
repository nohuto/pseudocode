/*
 * XREFs of ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x180244974
 * Callers:
 *     ?GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x180241AA8 (-GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialContro.c)
 *     ?GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180241B38 (-GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettin.c)
 *     ?GetRotateModifierKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180242894 (-GetRotateModifierKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerS.c)
 * Callees:
 *     ?_Reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@IEAAX_K@Z @ 0x180244834 (-_Reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned short const *>::push_back(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rdx
  unsigned __int64 *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<unsigned short const *>::_Reserve(a1);
    v7 = (unsigned __int64 *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = *a2;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<unsigned short const *>::_Reserve(a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_QWORD *)(*a1 + 8 * v5);
    }
  }
  a1[1] += 8LL;
  return result;
}
