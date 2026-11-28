/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286D68
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180286E34 (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x180287058 (-_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(IUnknown *a1, struct IUnknown *a2, char a3)
{
  int v6; // esi
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v6 = a3 & 8;
  if ( (a3 & 8) == 0 || (a3 & 4) != 0 )
  {
    v8 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability((CAppCrusher *)a1, (struct IImmersiveApplication *)a2)
      && ((int (__fastcall *)(struct IUnknown *, __int64, GUID *, int *))a2->__vftable[6].QueryInterface)(
           a2,
           1LL,
           &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
           &v10) >= 0
      && v10 )
    {
      v8 = (a3 & 4) == 0 ? 0x8000000A : 0;
      if ( !v6 )
        CAppCrusher::_NotifyApplication(a1, a2, -((a3 & 4) == 0) < 0, (a3 & 2) == 0);
    }
    return v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40A,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
