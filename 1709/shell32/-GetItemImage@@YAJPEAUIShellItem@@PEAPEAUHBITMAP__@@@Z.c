/*
 * XREFs of ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z @ 0x1803E22C0
 * Callers:
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1802B09B4 (-_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetItemImage(struct IShellItem *a1, HBITMAP *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           0x4000000040LL,
           8LL,
           &v6) >= 0
      || (v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 0x4000000040LL,
                 4LL,
                 &v6),
          v4 >= 0) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v6 + 56LL))(v6, a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v4;
}
