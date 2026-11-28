/*
 * XREFs of ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802355C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::SaveUDPEntries(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  void **v5; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v6; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v8[4]; // [rsp+28h] [rbp-20h] BYREF

  memset(v8, 0, 24);
  if ( (*(unsigned int (__fastcall **)(__int64, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)a1 + 72LL))(
         a1,
         v8) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, __int64))(*(_QWORD *)a1 + 104LL))(
           a1,
           v8,
           a2);
  }
  else
  {
    v4 = 0;
  }
  v5 = (void **)v8[0];
  if ( v8[0] )
  {
    v6 = v8[1];
    if ( v8[0] != v8[1] )
    {
      do
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v5);
        v5 += 15;
      }
      while ( v5 != (void **)v6 );
      v5 = (void **)v8[0];
    }
    operator delete(v5);
  }
  return v4;
}
