/*
 * XREFs of ?MapRect@CDefView@@UEAAJHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1801C4E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::MapRect(CDefView *this, unsigned int a2, HWND a3, struct tagRECT *a4)
{
  __int64 v6; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r9
  int v10; // eax
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0LL;
  *(_QWORD *)&a4->left = 0LL;
  *(_QWORD *)&a4->right = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
  v13 = 0LL;
  if ( v9 )
  {
    v10 = (**v9)(v9, &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v13);
    v6 = v13;
    v11 = v10;
  }
  else
  {
    v11 = -2147467259;
  }
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, struct tagRECT *))(*(_QWORD *)v6 + 40LL))(v6, a2, a3, a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v11;
}
