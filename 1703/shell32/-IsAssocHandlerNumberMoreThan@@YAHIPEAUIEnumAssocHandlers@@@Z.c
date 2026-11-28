/*
 * XREFs of ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18033A084
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180090240 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18021F05C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsAssocHandlerNumberMoreThan(unsigned int a1, struct IEnumAssocHandlers *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0;
  v8 = 0LL;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IEnumAssocHandlers *, __int64, __int64 *))a2->lpVtbl->Next)(a2, 1LL, &v8) )
      break;
    v6 = v8;
    ++v4;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  while ( v4 <= a1 );
  LOBYTE(v2) = v4 > a1;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return v2;
}
