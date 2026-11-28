/*
 * XREFs of ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180380690
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z @ 0x18002227C (-Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x180022960 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18006DFCC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@PEAUIShellItem@@@Z @ 0x1803802F0 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CStringHashTable@V-$ComPtr@UIShellItem@@@WRL@Microsoft.c)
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
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CHomeOperationSink::ShouldProceed(this, a6) && a7 )
  {
    if ( (*((_DWORD *)this + 16) & 0x614) != 0x614 && (a2 & 0x1000) == 0 )
    {
      v11 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 72, v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          187LL,
          (__int64)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v11);
    }
    v12 = CHomeOperationSink::RenameData::Add((CHomeOperationSink *)((char *)this + 48), a3, a7);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v12);
    if ( (*((_DWORD *)this + 16) & 0x614) != 0x614 && (a2 & 0x1000) == 0 )
    {
      if ( (unsigned int)IShellItem_IsFolder(a7) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 12) + 40LL))(
                *((_QWORD *)this + 12),
                a7);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            194LL,
            (__int64)"shell\\shell32\\homeoperationsink.cpp",
            (const char *)(unsigned int)v13);
      }
    }
  }
  return 0LL;
}
