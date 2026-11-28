/*
 * XREFs of ?OnApply@CDeskHtmlProp@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804B93D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804B96A8 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::OnApply(__int64 a1, unsigned int a2)
{
  int inited; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)(a1 - 40));
  if ( inited >= 0 )
  {
    inited = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 24))(
               *(_QWORD *)(a1 + 24),
               &GUID_b34e525b_9eb4_433b_8e0f_019c4f21d7e7,
               &v6);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)inited;
}
