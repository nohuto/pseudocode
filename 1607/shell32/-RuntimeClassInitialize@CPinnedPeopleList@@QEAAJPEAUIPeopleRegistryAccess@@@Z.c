/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x18035A8E0
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803598AC (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x180359960 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDefaultRegistry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x1803597B8 (--$Make@VCDefaultRegistry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 */

__int64 __fastcall CPinnedPeopleList::RuntimeClassInitialize(CPinnedPeopleList *this, struct IPeopleRegistryAccess *a2)
{
  CDefaultRegistry **v3; // rax
  CDefaultRegistry *v4; // rdx
  __int64 v5; // rcx
  CDefaultRegistry *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDefaultRegistry *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = Microsoft::WRL::Details::Make<CDefaultRegistry>(&v11);
  v4 = *v3;
  *v3 = 0LL;
  v5 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(CDefaultRegistry *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 22) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  v7 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 80LL))(this);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}
