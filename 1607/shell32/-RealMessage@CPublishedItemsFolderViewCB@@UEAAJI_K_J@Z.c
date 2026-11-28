/*
 * XREFs of ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x18036E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolderViewCB::RealMessage(
        CPublishedItemsFolderViewCB *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  if ( *((_BYTE *)this + 80) )
  {
    if ( a2 == 63 )
      return StringCchCopyW(
               (char *)(a4 + 520),
               260LL,
               (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
    if ( a2 == 84 )
      return CPublishedItemsFolderViewCB::_OnGetWebViewTasks(this, 0x54u, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
  }
  return 2147500037LL;
}
