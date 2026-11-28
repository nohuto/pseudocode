/*
 * XREFs of ?CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18053B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHIsButtonObscured @ 0x1804F3914 (SHIsButtonObscured.c)
 */

__int64 __fastcall CShellMenuCallbackWrapper::CallbackSM(
        CShellMenuCallbackWrapper *this,
        struct tagSMDATA *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r14
  unsigned int v9; // ebx
  int v10; // eax

  v5 = *((_QWORD *)this + 4);
  v9 = 1;
  if ( v5 )
    v9 = (*(__int64 (__fastcall **)(__int64, struct tagSMDATA *, _QWORD, __int64, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           a2,
           a3,
           a4,
           a5);
  if ( a3 == 5 )
  {
    v10 = SendMessageW(*((HWND *)this + 5), 0x419u, a2->uId, 0LL);
    if ( (*(_BYTE *)a5 & 2) != 0
      && v10 >= 0
      && !(unsigned int)SHIsButtonObscured(*((HWND *)this + 5), (const RECT *)this + 3, v10) )
    {
      *(_DWORD *)(a5 + 8) |= 0x80u;
      return 0;
    }
  }
  return v9;
}
