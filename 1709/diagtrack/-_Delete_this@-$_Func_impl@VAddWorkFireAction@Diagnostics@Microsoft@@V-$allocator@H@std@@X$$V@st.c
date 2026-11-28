/*
 * XREFs of ?_Delete_this@?$_Func_impl@VAddWorkFireAction@Diagnostics@Microsoft@@V?$allocator@H@std@@X$$V@std@@EEAAX_N@Z @ 0x180052430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl<Microsoft::Diagnostics::AddWorkFireAction,std::allocator<int>,void,>::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x18uLL);
}
