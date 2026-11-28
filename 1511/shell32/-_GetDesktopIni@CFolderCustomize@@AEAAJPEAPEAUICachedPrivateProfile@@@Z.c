/*
 * XREFs of ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802854D8
 * Callers:
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x180285548 (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180285E88 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x180058060 (GetCachedIniForFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolderCustomize::_GetDesktopIni(CFolderCustomize *this, struct ICachedPrivateProfile **a2)
{
  void **v2; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (void **)((char *)this + 1112);
  if ( *((_QWORD *)this + 139) )
    return (**(__int64 (__fastcall ***)(void *, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  result = GetCachedIniForFolder(0LL, *((LPCITEMIDLIST *)this + 3), 0LL, v2);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  return result;
}
