/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800221DC
 * Callers:
 *     CHomeOperationSink_CreateInstance @ 0x1800220B0 (CHomeOperationSink_CreateInstance.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800221D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceList@UI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012697C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSink,Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSinkPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v3; // rdi
  const struct _GUID *v4; // r9
  int CanCastTo; // esi

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a2 == 78705063
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      v3 = a1 + 8;
      if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_691f2dbe_4b2a_42c8_8cf7_460a336b8a5d) )
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v3 + 8), v4, a3);
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
        goto LABEL_6;
      }
      *a3 = v3;
    }
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  *a3 = a1;
  (*(void (__fastcall **)(char *, __int64, void **, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
