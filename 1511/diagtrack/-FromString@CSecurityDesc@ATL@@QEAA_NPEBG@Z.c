/*
 * XREFs of ?FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z @ 0x180013334
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18001341C (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800D13B4 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

char __fastcall ATL::CSecurityDesc::FromString(ATL::CSecurityDesc *this, unsigned __int16 *a2)
{
  struct _SECURITY_DESCRIPTOR *v3; // rdi
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  hMem = a2;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:BAD:(A;OICI;GA;;;BA)(A;OICI;GA;;;S-1-15-2-4100369157-1034187050-1364371154-1714612948-1847883727-388702109-1"
           "961059416)(A;OICI;GA;;;S-1-15-2-4016783169-893401051-2237370320-274899566-412088533-2398988950-2155762795)(A;"
           "OICI;GA;;;S-1-15-2-3926089429-3779096810-139998268-2665160821-3597776985-345016210-467500384)(A;OICI;GR;;;WD)",
          1u,
          &hMem,
          0LL) )
    ATL::AtlThrowLastWin32();
  v3 = (struct _SECURITY_DESCRIPTOR *)hMem;
  if ( *((HLOCAL *)this + 1) != hMem )
  {
    (*(void (__fastcall **)(ATL::CSecurityDesc *))(*(_QWORD *)this + 8LL))(this);
    ATL::CSecurityDesc::Init(this, v3);
    v3 = (struct _SECURITY_DESCRIPTOR *)hMem;
  }
  LocalFree(v3);
  return 1;
}
