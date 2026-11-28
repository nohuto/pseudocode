/*
 * XREFs of ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1800A9FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x1800A9DEC (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x1800A9E10 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800AA948 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z @ 0x1800AAA54 (-Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::PostMoveItem(
        CHomeOperationSink *this,
        __int16 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        struct IShellItem *a7)
{
  __int64 v10; // r9
  int v11; // eax
  int v13; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CHomeOperationSink::ShouldProceed(this, a6) && a7 )
  {
    if ( (*((_DWORD *)this + 20) & 0x614) != 0x614 && (a2 & 0x1000) == 0 )
    {
      v13 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 88, v10);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBC,
          (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v13,
          v15);
    }
    v11 = CHomeOperationSink::RenameData::Add((CHomeOperationSink *)((char *)this + 64), a3, a7);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBF,
        (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v11,
        v15);
    if ( (*((_DWORD *)this + 20) & 0x614) != 0x614 && (a2 & 0x1000) == 0 )
    {
      if ( (unsigned int)IShellItem_IsFolder(a7) )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 14) + 40LL))(
                *((_QWORD *)this + 14),
                a7);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC3,
            (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
            (const char *)(unsigned int)v14,
            v15);
      }
    }
  }
  return 0LL;
}
