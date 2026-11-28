/*
 * XREFs of ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18007858C
 * Callers:
 *     ??$emplace_back@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AXK@Z@1@@Z @ 0x18006F3E4 (--$emplace_back@AEBV-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@.c)
 *     ??$emplace_back@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@1@@Z @ 0x18006F730 (--$emplace_back@V-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$.c)
 *     ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXXZ@1@@Z @ 0x180073E68 (--$emplace_back@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$fu.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::function<void (unsigned long)>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // r15

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v4);
      v4 += 64;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6, 0x40uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + (a3 << 6);
  *(_QWORD *)(a1 + 16) = a2 + (a4 << 6);
}
