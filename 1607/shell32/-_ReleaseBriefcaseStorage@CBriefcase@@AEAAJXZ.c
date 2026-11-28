/*
 * XREFs of ?_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ @ 0x1803DE6BC
 * Callers:
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253D60 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1803DCCE8 (--_GCBriefcasePropertyStore@@AEAAPEAXI@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBriefcase::_ReleaseBriefcaseStorage(CBriefcase *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 928);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 928));
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 121) + 16LL))(*((_QWORD *)this + 121)) )
    *((_QWORD *)this + 121) = 0LL;
  LeaveCriticalSection(v1);
  return 0LL;
}
