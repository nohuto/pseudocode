/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035F60
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A2E4 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801154C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801154C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801154D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801154D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // edi
  __int64 v11; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) )
    {
      *v6 = v8;
      v10 = 0;
      goto LABEL_15;
    }
    v9 = v8 + 8;
    if ( *v7 == -1169726005
      && v7[1] == *(_DWORD *)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data2
      && v7[2] == *(_DWORD *)GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data4
      && v7[3] == *(_DWORD *)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data4[4] )
    {
      *v6 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v5, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5) )
      {
        v10 = -2147467262;
LABEL_14:
        if ( v10 < 0 )
          return (unsigned int)v10;
LABEL_15:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
        return (unsigned int)v10;
      }
      *v6 = v11 + 8;
    }
    v10 = 0;
    goto LABEL_14;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return v3;
}
