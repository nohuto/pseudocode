/*
 * XREFs of ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1802CF2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x180052798 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x180052868 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800D2ABC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::PostCopyItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        struct IShellItem *a7)
{
  __int16 v9; // r9
  __int64 v10; // r10
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (*((_DWORD *)this + 16) & 0x614) != 0x614
    && CHomeOperationSink::ShouldProceed((CHomeOperationSink *)0x614, a6)
    && a7
    && (v9 & 0x1000) == 0 )
  {
    v11 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 160, v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        216LL,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v11);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a3->lpVtbl->GetParent)(a3, &v16);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        220LL,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v12);
    v13 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 136, v16);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        221LL,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v13);
    if ( (unsigned int)IShellItem_IsFolder(a7) )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 23) + 40LL))(
              *((_QWORD *)this + 23),
              a7);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          226LL,
          (__int64)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  return 0LL;
}
