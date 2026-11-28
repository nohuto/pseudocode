/*
 * XREFs of GetDataIndexFromFolderType @ 0x1802D7870
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18045E838 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDataIndexFromFolderType(_QWORD **a1, int a2, _QWORD *a3, int *a4)
{
  int v4; // eax
  int v5; // r11d
  unsigned int v8; // r10d
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx

  v4 = -1;
  v5 = 0;
  v8 = -2147024809;
  if ( a2 > 0 )
  {
    do
    {
      v9 = *a1;
      v10 = **a1 - *a3;
      if ( !v10 )
        v10 = v9[1] - a3[1];
      if ( !v10 )
      {
        *a4 = v5;
        return 0;
      }
      v11 = *v9 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
      if ( *v9 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
        v11 = v9[1] - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
      if ( !v11 )
        v4 = v5;
      ++v5;
      a1 += 2;
    }
    while ( v5 < a2 );
    if ( v4 != -1 )
    {
      *a4 = v4;
      return 1;
    }
  }
  return v8;
}
