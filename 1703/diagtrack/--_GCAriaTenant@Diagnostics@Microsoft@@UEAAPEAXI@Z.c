/*
 * XREFs of ??_GCAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180161AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D22B8 (--1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180161A58 (--1CTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x18016250C (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 */

Microsoft::Diagnostics::CAriaTenant *__fastcall Microsoft::Diagnostics::CAriaTenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAriaTenant *this,
        char a2)
{
  char **v2; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char **)((char *)this + 456);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::erase(
    (char *)this + 456,
    &v6,
    **((_QWORD **)this + 57),
    *((_QWORD *)this + 57));
  std::_Deallocate(*v2, 1uLL, 0x40uLL);
  Microsoft::Diagnostics::CHeartBeat::~CHeartBeat((Microsoft::Diagnostics::CAriaTenant *)((char *)this + 120));
  Microsoft::Diagnostics::CTenant::~CTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
