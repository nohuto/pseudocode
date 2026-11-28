/*
 * XREFs of ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x1804B3B08
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803A9210 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x1804B3A58 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreferredHomeGroupPassword(struct IHomeGroupPassword **a1)
{
  HRESULT PreferredHomeGroupId; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v5; // [rsp+38h] [rbp-20h] BYREF

  *a1 = 0LL;
  PreferredHomeGroupId = GetPreferredHomeGroupId(&v5);
  if ( PreferredHomeGroupId >= 0 )
  {
    PreferredHomeGroupId = CoCreateInstance(
                             &CLSID_HomeGroupPassword,
                             0LL,
                             1u,
                             &GUID_d75646d9_47c4_4b4f_99b8_dacac8401713,
                             &ppv);
    if ( PreferredHomeGroupId >= 0 )
    {
      PreferredHomeGroupId = (*(__int64 (__fastcall **)(LPVOID, struct _GUID *))(*(_QWORD *)ppv + 24LL))(ppv, &v5);
      if ( PreferredHomeGroupId >= 0 )
        PreferredHomeGroupId = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IHomeGroupPassword **))ppv)(
                                 ppv,
                                 &GUID_06f5ad81_ac49_4557_b4a5_d7e9013329fc,
                                 a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)PreferredHomeGroupId;
}
