/*
 * XREFs of ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092EF0
 * Callers:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _lambda_3de4f07030cca1b4333047b6ebe3019f_::operator() @ 0x180339944 (_lambda_3de4f07030cca1b4333047b6ebe3019f_--operator().c)
 *     ?OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z @ 0x180455A40 (-OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3745dd06eae282890ba4e64038ebf520_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3745dd06eae282890ba4e64038ebf520_@@@Z @ 0x18054D22C (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal(AgileGitPtr *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)this;
  v8 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v3 + 24LL))(v3, a2, a3);
  }
  else
  {
    *a3 = 0LL;
    v6 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  return v6;
}
