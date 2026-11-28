/*
 * XREFs of ?SetFlags@CPropertyControlBase@@UEAAJHH@Z @ 0x180469080
 * Callers:
 *     ?SetFlags@CPropertyControlBase@@W7EAAJHH@Z @ 0x18017A5D0 (-SetFlags@CPropertyControlBase@@W7EAAJHH@Z.c)
 *     ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x1803B3050 (-SetFlags@CStaticPropertyControl@@UEAAJHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyControlBase::SetFlags(CPropertyControlBase *this, int a2, int a3)
{
  int v3; // ebx
  int v5; // edi
  __int16 v6; // bx
  HWND v7; // rcx

  v3 = *((_DWORD *)this + 20);
  v5 = a3 & a2 | v3 & ~a3;
  *((_DWORD *)this + 20) = v5;
  v6 = (a3 & a2 | v3 & ~(_WORD)a3) ^ v3;
  v7 = (HWND)*((_QWORD *)this + 6);
  if ( v7 )
  {
    if ( (v6 & 1) != 0 )
      ShowWindow(v7, (v5 & 1) != 0 ? 5 : 0);
    if ( (v6 & 0x6F2) != 0 )
      InvalidateRect(*((HWND *)this + 6), 0LL, 1);
  }
  if ( (v6 & 2) != 0 )
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 8) + 216LL))(
      (char *)this - 64,
      (unsigned __int8)(v5 & 2) >> 1);
  return 0LL;
}
