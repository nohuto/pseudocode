/*
 * XREFs of ?_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z @ 0x1800EA1F8
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800E9CE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::_RegisterViewSettings(CListViewHost *this, struct IViewSettings *a2)
{
  _QWORD *v2; // rsi
  __int64 result; // rax
  char *v5; // r14

  v2 = (_QWORD *)((char *)this + 368);
  result = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, char *))a2)(
             a2,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             (char *)this + 368);
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( this )
      v5 = (char *)this + 80;
    return (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v2 + 304LL))(*v2, v5, (char *)this + 376);
  }
  return result;
}
