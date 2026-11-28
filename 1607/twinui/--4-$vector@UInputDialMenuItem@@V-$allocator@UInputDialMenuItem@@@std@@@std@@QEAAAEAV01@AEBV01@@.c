/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803A35B0
 * Callers:
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803A44DC (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803C6F1C (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803CAD88 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803A2D08 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1803A3780 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x1803A7208 (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x1803A92CC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

struct InputDialMenuItem **__fastcall std::vector<InputDialMenuItem>::operator=(
        struct InputDialMenuItem **a1,
        struct InputDialMenuItem **a2)
{
  struct InputDialMenuItem *v4; // rdi
  struct InputDialMenuItem *v5; // r15
  unsigned __int64 v6; // r9
  struct InputDialMenuItem *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  InputDialMenuItem *v10; // rax
  __int64 v11; // rcx
  struct InputDialMenuItem *v12; // r15

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<InputDialMenuItem>::clear();
      return a1;
    }
    v6 = (v5 - v4) / 104;
    v7 = *a1;
    v8 = a1[1] - *a1;
    v9 = v8 / 104;
    if ( v6 <= v8 / 104 )
    {
      while ( v4 != v5 )
      {
        InputDialMenuItem::operator=(v7, v4);
        v7 = (struct InputDialMenuItem *)((char *)v7 + 104);
        v4 = (struct InputDialMenuItem *)((char *)v4 + 104);
      }
      std::vector<InputDialMenuItem>::_Destroy(v8, v7, a1[1]);
      v10 = (struct InputDialMenuItem *)((char *)*a1 + 104 * ((a2[1] - *a2) / 104));
      goto LABEL_14;
    }
    v11 = a1[2] - v7;
    if ( v6 <= v11 / 104 )
    {
      v12 = (struct InputDialMenuItem *)((char *)v4 + 104 * v9);
      while ( v4 != v12 )
      {
        InputDialMenuItem::operator=(v7, v4);
        v7 = (struct InputDialMenuItem *)((char *)v7 + 104);
        v4 = (struct InputDialMenuItem *)((char *)v4 + 104);
      }
      v10 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
              v12,
              a2[1],
              a1[1]);
LABEL_14:
      a1[1] = v10;
      return a1;
    }
    if ( v7 )
    {
      std::vector<InputDialMenuItem>::_Destroy(v11, *a1, a1[1]);
      operator delete(*a1);
    }
    if ( (unsigned __int8)std::vector<InputDialMenuItem>::_Buy(a1, (a2[1] - *a2) / 104) )
    {
      try
      {
        a1[1] = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                  *a2,
                  a2[1],
                  *a1);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
