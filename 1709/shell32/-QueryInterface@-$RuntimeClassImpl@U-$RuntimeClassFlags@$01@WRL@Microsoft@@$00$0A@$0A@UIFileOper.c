/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007AFF0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117260 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180117260.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117270 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180117270.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase>::QueryInterface(
        void *a1,
        __int64 a2,
        void **a3)
{
  unsigned int v3; // ebx
  const struct _GUID *v4; // r9
  __int64 v5; // r10
  int v6; // edi

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(void *, __int64, void **, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return v3;
  }
  if ( *(_DWORD *)a2 == 78705063
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data4[4] )
  {
    *a3 = a1;
    v6 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_691f2dbe_4b2a_42c8_8cf7_460a336b8a5d) )
    {
      *a3 = (void *)v5;
      v6 = 0;
    }
    else
    {
      v6 = -2147467262;
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v5 + 8), v4, a3) >= 0 )
        v6 = 0;
    }
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v6;
}
