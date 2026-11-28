/*
 * XREFs of ?_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z @ 0x18043E2E4
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18017307C (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800427F0 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_CreatePerClassDefExtIcon(
        CFSFolder *this,
        __int16 a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // edi
  HRESULT v8; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v5 = 12;
  *a5 = 0LL;
  if ( (a2 & 0x4000) != 0 )
    v5 = 44;
  v8 = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, L"*", a3);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
    }
  }
  SafeRelease<IViewSettings>((__int64 *)&ppv);
  return (unsigned int)v8;
}
