/*
 * XREFs of ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0
 * Callers:
 *     ??$Start@$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCA9C (--$Start@$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@AddAcountInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCAD4 (--$Start@$$V@AddAcountInvoke@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCB0C (--$Start@$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCD3C (--$Start@$$V@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserItemCreate@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD354 (--$Start@$$V@UserItemCreate@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD38C (--$Start@$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD3C4 (--$Start@$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD3FC (--$Start@$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD434 (--$Start@$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800BA188 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}
