/*
 * XREFs of ?_Change_array@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AX_N@Z@2@_K1@Z @ 0x1800731D8
 * Callers:
 *     ??$emplace_back@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AX_N@Z@1@@Z @ 0x18006F57C (--$emplace_back@AEBV-$function@$$A6AX_N@Z@std@@@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocato.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::function<void (bool)>>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 v7; // r14
  char *v9; // r15
  char *v10; // rcx

  v4 = *(char **)a1;
  v7 = a2;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      v10 = (char *)*((_QWORD *)v4 + 7);
      if ( v10 )
      {
        LOBYTE(a2) = v10 != v4;
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v10 + 32LL))(v10, a2);
        *((_QWORD *)v4 + 7) = 0LL;
      }
      v4 += 64;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6, 0x40uLL);
  }
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v7 + (a3 << 6);
  *(_QWORD *)(a1 + 16) = v7 + (a4 << 6);
}
