/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@PEAV?$function@$$A6AXK@Z@2@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@0@@Z @ 0x18006250C
 * Callers:
 *     _std::_Uninitialized_copy_al_unchecked_std::function_void___cdecl(void)______ptr64_std::function_void___cdecl(void)______ptr64_std::allocator_std::function_void___cdecl(void)______::_1_::catch$4 @ 0x18006E961 (_std--_Uninitialized_copy_al_unchecked_std--function_void___cdecl(void)______ptr64__ea_18006E961.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>,std::function<void (unsigned long)> *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v3);
      v3 += 64LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
