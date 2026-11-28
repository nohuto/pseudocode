/*
 * XREFs of ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1803F77DC
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x1803F7A54 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180228EA4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 *     ??$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUIPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1803F6AE0 (--$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall CWakeUI::_CreateCommand(CWakeUI *this, int a2, struct IPopupCommand **a3)
{
  unsigned int v3; // esi
  __int128 v5; // xmm0
  _OWORD *v6; // rdi
  _OWORD *v7; // rax
  _OWORD *v8; // rbx
  __int64 v9; // xmm1_8
  struct IPopupCommand **v10; // rax
  struct IPopupCommand *v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-28h]
  struct IPopupCommand *v17; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v17) = a2;
  *(_QWORD *)v16 = this;
  *(_QWORD *)&v15 = CWakeUI::OnDismissEvent;
  DWORD2(v15) = 0;
  v5 = v15;
  *a3 = 0LL;
  v6 = 0LL;
  *(_OWORD *)&v16[8] = v5;
  v7 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
    v6 = v8;
    v9 = *(_QWORD *)&v16[16];
    v8[1] = *(_OWORD *)v16;
    *(_QWORD *)v8 = &off_18051E950;
    *((_QWORD *)v8 + 4) = v9;
  }
  *(_QWORD *)&v15 = v6;
  v10 = (struct IPopupCommand **)Microsoft::WRL::Details::Make<CWakeUIPopupCommand,unsigned int &,IPopupCommandHandler *>(
                                   &v14,
                                   (int *)&v17,
                                   (__int64 *)&v15);
  v11 = *v10;
  *v10 = 0LL;
  v12 = v14;
  v17 = v11;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v6 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v11 )
  {
    v17 = 0LL;
    *a3 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return v3;
}
