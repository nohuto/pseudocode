/*
 * XREFs of ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1802CCD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x1800A9DEC (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x1800A9E10 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800AA948 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CCEDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CAX_NW.c)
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
  int v7; // eax
  __int64 v9; // rcx
  int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  CHomeOperationSink *v16; // rcx
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = *((_DWORD *)this + 20);
  v9 = 1556LL;
  v11 = a2;
  if ( (v7 & 0x614) != 0x614
    && CHomeOperationSink::ShouldProceed((CHomeOperationSink *)0x614, a6)
    && a7
    && (v11 & 0x1000) == 0 )
  {
    v12 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 176, (__int64)a4);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v12);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a3->lpVtbl->GetParent)(a3, &v19);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v13);
    v14 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 152, v19);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v14);
    if ( (unsigned int)IShellItem_IsFolder(a7) )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 25) + 40LL))(
              *((_QWORD *)this + 25),
              a7);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  }
  wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::ReportUsageToService(v9, a2, a3, a4);
  if ( (v11 & 0x20000) != 0 )
  {
    if ( CHomeOperationSink::ShouldProceed(v16, a6) )
    {
      if ( a7 )
      {
        if ( !(unsigned int)IShellItem_IsFolder(a7) )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 26) + 40LL))(
                  *((_QWORD *)this + 26),
                  a7);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEE,
              (__int64)"shell\\shell32\\homeoperationsink.cpp",
              (const char *)(unsigned int)v17);
        }
      }
    }
  }
  return 0LL;
}
