/*
 * XREFs of ?SetOldAppLayout@CAppLayoutOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x1800562E0
 * Callers:
 *     ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x180021110 (-SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppLayoutOperation::SetOldAppLayout(CAppLayoutOperation *this, struct IAppLayout *a2)
{
  void **v2; // rdi
  __int64 (__fastcall *v4)(CAppLayout *__hidden, const struct _GUID *, void **); // rax

  v2 = (void **)((char *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  v4 = *(__int64 (__fastcall **)(CAppLayout *__hidden, const struct _GUID *, void **))(*(_QWORD *)a2 + 176LL);
  if ( v4 == CAppLayout::Clone )
    CAppLayout::Clone(a2, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, v2);
  else
    v4(a2, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, v2);
}
