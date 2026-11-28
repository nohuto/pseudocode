/*
 * XREFs of ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1803DE384
 * Callers:
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253D60 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z @ 0x1803DD540 (-Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE718 (-s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CreateBrfStgFromIDList @ 0x1803DEA2C (CreateBrfStgFromIDList.c)
 */

__int64 __fastcall CBriefcase::_EnsureBriefcaseStorage(CBriefcase *this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int BrfStgFromIDList; // ebx
  __int64 v6; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 928);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 928));
  BrfStgFromIDList = 0;
  v6 = *((_QWORD *)this + 121);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  else
    BrfStgFromIDList = CreateBrfStgFromIDList(*((_QWORD *)this + 54), a2, (char *)this + 968);
  LeaveCriticalSection(v2);
  return BrfStgFromIDList;
}
