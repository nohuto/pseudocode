/*
 * XREFs of ??1?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ @ 0x180093B28
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$3 @ 0x180054E8E (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$4 @ 0x180054EA1 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$4.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAXPEAV?$function@$$A6AXK@Z@2@0@Z @ 0x18004AC94 (-_Destroy@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@I.c)
 */

void __fastcall std::vector<std::function<void (unsigned long)>>::~vector<std::function<void (unsigned long)>>(
        __int64 *a1)
{
  if ( *a1 )
  {
    std::vector<std::function<void (unsigned long)>>::_Destroy((__int64)a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) >> 6, 0x40uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
