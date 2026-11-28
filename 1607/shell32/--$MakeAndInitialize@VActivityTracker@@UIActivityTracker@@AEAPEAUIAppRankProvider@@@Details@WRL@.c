/*
 * XREFs of ??$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivityTracker@@AEAPEAUIAppRankProvider@@@Z @ 0x18008D7F8
 * Callers:
 *     ?ActivityTracker_CreateInstance@@YAJPEAUIAppRankProvider@@PEAPEAUIActivityTracker@@@Z @ 0x18008D7A4 (-ActivityTracker_CreateInstance@@YAJPEAUIAppRankProvider@@PEAPEAUIActivityTracker@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081110 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ??0ActivityTracker@@QEAA@XZ @ 0x1800A2C00 (--0ActivityTracker@@QEAA@XZ.c)
 *     ?_RemoveAcAceFromKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A3164 (-_RemoveAcAceFromKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ??4?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppRankProvider@@@Z @ 0x18012570C (--4-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppRankProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ActivityTracker,IActivityTracker,IAppRankProvider * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  ActivityTracker *v4; // rax
  ActivityTracker *v5; // rbx
  HKEY v6; // rdx
  ActivityTracker *v7; // rcx
  const unsigned __int16 *v8; // r8
  int v9; // eax
  volatile int *v10; // rdx
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(__int64, volatile int *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v4 = (ActivityTracker *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v5 = ActivityTracker::ActivityTracker(v4);
    Microsoft::WRL::ComPtr<IAppRankProvider>::operator=((char *)v5 + 16, *a2);
    v9 = ActivityTracker::_RemoveAcAceFromKey(v7, v6, v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)(unsigned int)v9);
    v11 = (**(__int64 (__fastcall ***)(ActivityTracker *, GUID *, _QWORD *))v5)(
            v5,
            &GUID_04a08941_0826_43a4_9b9d_38e1e2413e02,
            a1);
    v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v5,
        v10);
    else
      ((void (__fastcall *)(ActivityTracker *))v12)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
