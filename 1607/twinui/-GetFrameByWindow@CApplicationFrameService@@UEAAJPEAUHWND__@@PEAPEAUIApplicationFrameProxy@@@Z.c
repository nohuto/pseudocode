/*
 * XREFs of ?GetFrameByWindow@CApplicationFrameService@@UEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z @ 0x18026ED60
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAAJV_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x180104594 (--$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAA.c)
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ @ 0x180105BAC (-InternalRelease@-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationFrameService::GetFrameByWindow(
        CApplicationFrameService *this,
        volatile int *a2,
        struct IApplicationFrameProxy **a3)
{
  volatile int *v6; // rdx
  int Frame; // ebx
  const GUID *v8; // rcx
  const struct _GUID *v9; // r9
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v11, a2);
  Frame = CApplicationFrameService::_FindFrameWrapper<_lambda_691d3b14a6f357c8b21f2100038d6bd9_>(
            (_QWORD *)this - 4,
            (__int64)a2,
            &v11);
  if ( Frame >= 0 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_7342f6ea_5b75_4f66_8b08_e40f686d2b41, &GUID_7342f6ea_5b75_4f66_8b08_e40f686d2b41)
      || InlineIsEqualGUID(v8, &GUID_b8152923_60a9_4061_b431_0890ed863666) )
    {
      Frame = 0;
      *a3 = (struct IApplicationFrameProxy *)v11;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_7;
    }
    Frame = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v9, (void **)a3);
    if ( Frame >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v11, v6);
  return (unsigned int)Frame;
}
