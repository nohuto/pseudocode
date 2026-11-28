/*
 * XREFs of ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x18053BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z @ 0x18053B254 (--0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18053BDF0 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CTrackShellMenu::SetObscured(CTrackShellMenu *this, HWND a2, struct IUnknown *a3, unsigned int a4)
{
  _QWORD *v8; // r12
  int v9; // esi
  __int64 v10; // rdi
  CShellMenuCallbackWrapper *v11; // rax
  CShellMenuCallbackWrapper *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // [rsp+30h] [rbp-79h] BYREF
  BOOL v15[2]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v16; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h] BYREF
  BOOL v18; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v19; // [rsp+54h] [rbp-55h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-51h] BYREF
  int v21; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v22[76]; // [rsp+64h] [rbp-45h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 2147942414LL;
  if ( a3
    && (v8 = (_QWORD *)((char *)this + 32),
        ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
          (char *)this + 32) >= 0) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, unsigned int *, _BYTE *, BOOL *))(*(_QWORD *)*v8 + 32LL))(
           *v8,
           &v14,
           &v19,
           v20,
           &v18);
    if ( v9 >= 0 )
    {
      *(_QWORD *)v15 = 0LL;
      v10 = v14;
      if ( v14 )
      {
        v21 = 0;
        memset_0(v22, 0, sizeof(v22));
        if ( (*(unsigned int (__fastcall **)(__int64, int *, __int64, GUID *, BOOL *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &v21,
               7LL,
               &IID_IShellMenuCallback,
               v15) == 1 )
        {
          *(_QWORD *)v15 = v14;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
      v18 &= 0xDFFFFEFF;
      v11 = (CShellMenuCallbackWrapper *)DirectUI::HAllocAndZero((DirectUI *)0x40);
      if ( v11 )
        v12 = CShellMenuCallbackWrapper::CShellMenuCallbackWrapper(v11, a2, *(struct IShellMenuCallback **)v15);
      else
        v12 = 0LL;
      v13 = *((_QWORD *)this + 5);
      v18 |= 0x10000004u;
      v9 = (*(__int64 (__fastcall **)(__int64, CShellMenuCallbackWrapper *, _QWORD, __int64, BOOL))(*(_QWORD *)v13 + 24LL))(
             v13,
             v12,
             v19,
             0xFFFFFFFFLL,
             v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, _QWORD))(*(_QWORD *)*v8 + 64LL))(
               *v8,
               &v17,
               &v16,
               0LL);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 5) + 56LL))(
                 *((_QWORD *)this + 5),
                 v17,
                 v16,
                 a4 | 1);
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( *(_QWORD *)v15 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
      if ( v12 )
        CShellMenuCallbackWrapper::Release(v12);
    }
  }
  else
  {
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
           &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, a2, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v9;
}
