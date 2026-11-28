/*
 * XREFs of ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180052A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z @ 0x180051C00 (-Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x180052798 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x180052868 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800D2ABC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
    if ( (*((_DWORD *)this + 16) & 0x614) != 0x614 && (a2 & 0x1000) == 0 )
    {
      v13 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 72, v10);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB7,
          (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v13,
          v15);
    }
    v11 = CHomeOperationSink::RenameData::Add((CHomeOperationSink *)((char *)this + 48), a3, a7);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBA,
        (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v11,
        v15);
    if ( (*((_DWORD *)this + 16) & 0x614) != 0x614 && (a2 & 0x1000) == 0 )
    {
      if ( (unsigned int)IShellItem_IsFolder(a7) )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 12) + 40LL))(
                *((_QWORD *)this + 12),
                a7);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBE,
            (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
            (const char *)(unsigned int)v14,
            v15);
      }
    }
  }
  return 0LL;
}
