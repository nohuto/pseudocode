/*
 * XREFs of ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x1802D7060
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1802D8E98 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolderViewCB::RealMessage(
        CPublishedItemsFolderViewCB *this,
        int a2,
        __int64 a3,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a4)
{
  char *v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // r9d
  signed __int64 v8; // r8
  __int16 v9; // ax

  if ( !*((_BYTE *)this + 80) )
    return 2147500037LL;
  if ( a2 == 63 )
  {
    v5 = (char *)a4 + 520;
    v6 = 260LL;
    v7 = 0;
    v8 = (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe" - v5;
    while ( v6 != -2147483386 )
    {
      v9 = *(_WORD *)&v5[v8];
      if ( !v9 )
        break;
      *(_WORD *)v5 = v9;
      v5 += 2;
      if ( !--v6 )
      {
        v5 -= 2;
        v7 = -2147024774;
        break;
      }
    }
    *(_WORD *)v5 = 0;
    return v7;
  }
  else
  {
    if ( a2 != 84 )
      return 2147500037LL;
    return CPublishedItemsFolderViewCB::_OnGetWebViewTasks(this, 0x54u, a4);
  }
}
