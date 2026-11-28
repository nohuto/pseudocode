/*
 * XREFs of ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x180545A34
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180543C50 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x18011DF10 (-IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z.c)
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetWindowOwnerPtr(CMBMsgFilter *this, HWND a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 i; // rdi
  __int64 v8; // rbp
  __int64 v9; // rcx

  v2 = 0LL;
  if ( *((int *)this + 4) > 0 )
  {
    v5 = *((int *)this + 4);
    v6 = 0LL;
    if ( v5 > 0 )
    {
      for ( i = 0LL; ; i += 48LL )
      {
        v8 = *((_QWORD *)this + 3);
        v9 = *(_QWORD *)(i + v8);
        if ( v9 )
        {
          if ( !CMenuBand::IsWindowOwner((CMenuBand *)(v9 + 120), a2) )
            break;
        }
        if ( ++v6 >= v5 )
          return (struct CMenuBand *)v2;
      }
      return *(struct CMenuBand **)(i + v8);
    }
  }
  return (struct CMenuBand *)v2;
}
