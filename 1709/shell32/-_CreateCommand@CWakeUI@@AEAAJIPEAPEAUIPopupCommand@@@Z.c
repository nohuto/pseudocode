/*
 * XREFs of ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1803FA48C
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x1803FA714 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18022A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUIPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1803F972C (--$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall CWakeUI::_CreateCommand(CWakeUI *this, int a2, struct IPopupCommand **a3)
{
  _OWORD *v3; // rdi
  _OWORD *v5; // rax
  _OWORD *v6; // rbx
  __int64 v7; // xmm1_8
  struct IPopupCommand **v8; // rax
  struct IPopupCommand *v9; // rsi
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int128 v13; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-28h]
  struct IPopupCommand *v15; // [rsp+50h] [rbp-10h] BYREF

  DWORD2(v13) = 0;
  *a3 = 0LL;
  v3 = 0LL;
  *(_QWORD *)&v13 = CWakeUI::OnDismissEvent;
  LODWORD(v15) = a2;
  *(_QWORD *)v14 = this;
  *(_OWORD *)&v14[8] = v13;
  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v5);
    v3 = v6;
    v7 = *(_QWORD *)&v14[16];
    v6[1] = *(_OWORD *)v14;
    *(_QWORD *)v6 = &off_18051DD80;
    *((_QWORD *)v6 + 4) = v7;
  }
  *(_QWORD *)&v13 = v3;
  v8 = (struct IPopupCommand **)Microsoft::WRL::Details::Make<CWakeUIPopupCommand,unsigned int &,IPopupCommandHandler *>(
                                  &v12,
                                  (int *)&v15,
                                  (__int64 *)&v13);
  v9 = *v8;
  *v8 = 0LL;
  v10 = v12;
  v15 = v9;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v3 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v9 )
  {
    v15 = 0LL;
    *a3 = v9;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return v9 == 0LL ? 0x8007000E : 0;
}
