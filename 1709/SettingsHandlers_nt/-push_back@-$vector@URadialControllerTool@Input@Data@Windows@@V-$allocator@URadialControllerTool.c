/*
 * XREFs of ?push_back@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801DAA84
 * Callers:
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801D46D0 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801BE400 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801D9C90 (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::push_back(
        _QWORD *a1,
        const struct Windows::Data::Input::RadialControllerTool *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  Windows::Data::Input::RadialControllerTool *v7; // rcx
  Windows::Data::Input::RadialControllerTool *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve((__int64)a1);
    v8 = (Windows::Data::Input::RadialControllerTool *)a1[1];
    if ( v8 )
      result = (unsigned __int64)Windows::Data::Input::RadialControllerTool::RadialControllerTool(v8, a2);
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
    v6 = ((__int64)a2 - *a1) / 144;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve((__int64)a1);
    v7 = (Windows::Data::Input::RadialControllerTool *)a1[1];
    if ( v7 )
      result = (unsigned __int64)Windows::Data::Input::RadialControllerTool::RadialControllerTool(
                                   v7,
                                   (const struct Windows::Data::Input::RadialControllerTool *)(*a1 + 144 * v6));
  }
  a1[1] += 144LL;
  return result;
}
