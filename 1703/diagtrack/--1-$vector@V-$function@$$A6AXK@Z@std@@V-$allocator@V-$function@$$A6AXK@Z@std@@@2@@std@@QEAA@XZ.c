/*
 * XREFs of ??1?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ @ 0x1800E2FE0
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$3 @ 0x180090300 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$4 @ 0x180090313 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$4.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::function<void (unsigned long)>>::~vector<std::function<void (unsigned long)>>(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rbx
  char *v4; // rsi
  char *v5; // rcx

  v2 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(char **)(a1 + 8);
    while ( v2 != v4 )
    {
      v5 = (char *)*((_QWORD *)v2 + 7);
      if ( v5 )
      {
        LOBYTE(a2) = v5 != v2;
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
        *((_QWORD *)v2 + 7) = 0LL;
      }
      v2 += 64;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6, 0x40uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
