/*
 * XREFs of ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1800A9EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1800A92C4 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x1800A9E10 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800AA948 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800AA9A8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800AAA30 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::PostDeleteItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        int a4)
{
  int v6; // eax
  int v7; // eax
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !(unsigned int)ShouldProceedWithOperation(a4) )
    return 0LL;
  v10 = 0;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( (int)GetFileSystemOrPlaceholderPath(a3, (unsigned __int16 **)pv) < 0 )
    goto LABEL_17;
  v6 = IsPathUnderRecycleBin(0LL, (WCHAR *)pv[0], &v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x109,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v6,
      v10);
  if ( !v10 )
  {
LABEL_17:
    if ( (unsigned int)IShellItem_IsFolder(a3) )
    {
      v7 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 128, (__int64)a3);
      if ( v7 >= 0 )
        goto LABEL_8;
      v9 = 273LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 15) + 40LL))(
             *((_QWORD *)this + 15),
             a3);
      if ( v7 >= 0 )
        goto LABEL_8;
      v9 = 277LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7,
      v10);
  }
LABEL_8:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return 0LL;
}
