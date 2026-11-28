/*
 * XREFs of ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJXZ @ 0x180134964
 * Callers:
 *     ?_InitializeNotificationServer@CNotificationManager@@AEAAJXZ @ 0x180134A40 (-_InitializeNotificationServer@CNotificationManager@@AEAAJXZ.c)
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180134C40 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CNotificationManager::_InitializeNotificationPlatform(CNotificationManager *this)
{
  LPVOID *ppv; // rbx
  __int64 v2; // rcx

  ppv = (LPVOID *)((char *)this + 152);
  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return CoCreateInstance(
           &CLSID_CWindowsPushNotificationPlatform,
           0LL,
           4u,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           ppv);
}
