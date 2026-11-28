/*
 * XREFs of ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ @ 0x180328F80
 * Callers:
 *     ?Destroy@CHyperlinkPropertyControl@@W7EAAJXZ @ 0x18017A360 (-Destroy@CHyperlinkPropertyControl@@W7EAAJXZ.c)
 * Callees:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x18003DBE0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::Destroy(CHyperlinkPropertyControl *this)
{
  unsigned int v2; // eax
  __int64 v3; // rdi
  unsigned int v4; // ebp

  v2 = CPropertyControlBase::Destroy(this);
  v3 = *((_QWORD *)this + 38);
  v4 = v2;
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 38), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  return v4;
}
