/*
 * XREFs of ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x18028C330
 * Callers:
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x18028C200 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z @ 0x18028C2A0 (-GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x18028B640 (-CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEA.c)
 *     ?GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z @ 0x18028C7C8 (-GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z.c)
 *     ?s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@@@Z @ 0x18028E470 (-s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@.c)
 */

__int64 __fastcall CThumbnail::GetBitmapFromShellItem(
        CThumbnail *this,
        struct IShellItem *a2,
        unsigned int a3,
        int a4,
        int a5)
{
  struct IShellTaskScheduler **v5; // rsi
  WPARAM v6; // r12
  int Scheduler; // ebx
  int v11; // r8d
  struct IUnknown *v12; // r9
  unsigned int v13; // edx
  int v14; // eax
  int v15; // r9d
  struct _ITEMIDLIST_RELATIVE *v16; // r8
  LPARAM lParam; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  struct ISharedBitmap *v20; // [rsp+48h] [rbp-18h] BYREF

  v5 = (struct IShellTaskScheduler **)((char *)this + 32);
  v6 = a3;
  if ( *((_QWORD *)this + 4) || (Scheduler = GetScheduler(*((struct IUnknown **)this - 1), v5), Scheduler >= 0) )
    Scheduler = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, void *, __int64, _QWORD))(*v5)->lpVtbl->RemoveTasks)(
                  *v5,
                  &unk_18057D1B8,
                  -1LL,
                  0LL);
  if ( Scheduler >= 0 )
  {
    v20 = 0LL;
    v13 = a5;
    if ( a4 > a5 )
      v13 = a4;
    v14 = CThumbnail::s_BitmapFromIDListInternal(a2, v13, v11, v12, &v20);
    Scheduler = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -2147483638 )
      {
        Scheduler = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
        if ( Scheduler >= 0 )
        {
          v15 = *((_DWORD *)this + 6);
          v16 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
          lParam = 0LL;
          Scheduler = CExtractThumbnailTask_CreateInstance(
                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                        (struct tagSIZE)__PAIR64__(a5, a4),
                        v16,
                        v15,
                        (struct _ITEMIDLIST_RELATIVE *)v6,
                        (struct IRunnableTask **)&lParam);
          if ( Scheduler >= 0 )
            Scheduler = (*(__int64 (__fastcall **)(_QWORD, LPARAM, void *, __int64, int))(**((_QWORD **)this + 4) + 24LL))(
                          *((_QWORD *)this + 4),
                          lParam,
                          &unk_18057D1B8,
                          -1LL,
                          0x10000000);
          CoTaskMemFree(ppidl);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&lParam);
        }
      }
    }
    else
    {
      Scheduler = ((__int64 (__fastcall *)(struct ISharedBitmap *, LPARAM *))v20->lpVtbl->Detach)(v20, &lParam);
      if ( Scheduler >= 0 && !PostMessageW(*((HWND *)this + 2), *((_DWORD *)this + 6), v6, lParam) )
        DeleteObject((HGDIOBJ)lParam);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
  }
  return (unsigned int)Scheduler;
}
