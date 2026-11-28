/*
 * XREFs of ??0CCDBurnTaskInfo@@QEAA@PEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804A319C
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804A326C (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

CCDBurnTaskInfo *__fastcall CCDBurnTaskInfo::CCDBurnTaskInfo(
        CCDBurnTaskInfo *this,
        HWND a2,
        struct IUnknown *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        int a5)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CCDBurnTaskInfo::`vftable';
  *((_DWORD *)this + 8) = a5;
  *((_QWORD *)this + 3) = a3;
  *((_DWORD *)this + 9) = 1;
  SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)this + 2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
  return this;
}
