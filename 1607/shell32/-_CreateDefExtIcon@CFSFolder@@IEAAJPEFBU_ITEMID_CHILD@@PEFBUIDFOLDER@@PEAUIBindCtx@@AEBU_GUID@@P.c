/*
 * XREFs of ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18017307C
 * Callers:
 *     ?s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180193860 (-s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 * Callees:
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180173398 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176954 (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z @ 0x18043E2E4 (-_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::_CreateDefExtIcon(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  const struct _ITEMID_CHILD *v10; // rdx
  const struct IDFOLDER *v11; // r8
  struct IBindCtx *v12; // r9
  unsigned int v13; // ebx
  int v15; // eax
  CFSFolder *v16; // rcx
  unsigned int v17; // ebx
  unsigned int PerInstanceDefExtIcon; // eax
  unsigned int v19; // [rsp+40h] [rbp-4F8h] BYREF
  int v20[3]; // [rsp+44h] [rbp-4F4h] BYREF
  _BYTE v21[1184]; // [rsp+50h] [rbp-4E8h] BYREF

  if ( (unsigned int)IsFileFolder(a3) )
  {
    return (unsigned int)CFSFolder::_CreateFileFolderDefExtIcon(this, v10, v11, v12, a5, a6);
  }
  else
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v21, this, v10, v11);
    v15 = CFileSysItemString::ClassIconFlags((CFileSysItemString *)v21, 0, v20, &v19);
    v17 = v19;
    if ( v15 >= 0
      && (v19 & 0x1000) != 0
      && (!(*(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(*((_QWORD *)this + 39) + 112LL))(
             (char *)this + 312,
             a3)
       || (v17 & 0x20000) != 0 && (unsigned int)SHWindowsPolicy(&POLID_PerInstanceIconHandlerForOffline)) )
    {
      PerInstanceDefExtIcon = CFSFolder::_CreatePerInstanceDefExtIcon(this, a2, a3, a4, v17, a5, a6);
    }
    else
    {
      PerInstanceDefExtIcon = CFSFolder::_CreatePerClassDefExtIcon(v16, v17, v20[0], a5, a6);
    }
    v13 = PerInstanceDefExtIcon;
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v21);
  }
  return v13;
}
