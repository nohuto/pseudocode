/*
 * XREFs of ??0MenuSection@@QEAA@PEAUHWND__@@@Z @ 0x1803BFE80
 * Callers:
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1803BB564 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 * Callees:
 *     <none>
 */

MenuSection *__fastcall MenuSection::MenuSection(MenuSection *this, HWND a2)
{
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 5);
  InitializeSRWLock((PSRWLOCK)this + 6);
  *((_QWORD *)this + 7) = a2;
  *((_DWORD *)this + 16) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  return this;
}
