/*
 * XREFs of ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18021C384
 * Callers:
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18021C560 (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EAC50 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180210A84 (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

void **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void **v4; // rbx
  void **v5; // r12
  void **v6; // r14
  __int64 v7; // r15
  void **result; // rax
  void **v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL || (v4 = (void **)operator new(144 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (void **)a1[1];
  v6 = (void **)*a1;
  v7 = ((__int64)v5 - *a1) / 144;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v6);
      v6 += 18;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v4[18 * a2];
  result = &v4[18 * v7];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
