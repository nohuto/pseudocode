/*
 * XREFs of ?s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@@@Z @ 0x1802E015C
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1802DDEA0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnail::s_BitmapFromIDListInternal(
        struct IShellItem *a1,
        BOOL a2,
        __int64 a3,
        struct IUnknown *a4,
        struct ISharedBitmap **a5)
{
  int v6; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 0LL;
  *a5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *, struct IUnknown *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v9,
         a4);
  if ( v6 >= 0 )
  {
    SecuritySet[0] = a2;
    SecuritySet[1] = a2;
    v6 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64, struct ISharedBitmap **, BOOL *))(*(_QWORD *)v9 + 32LL))(
           v9,
           *(BOOL **)SecuritySet,
           2LL,
           a5,
           *(BOOL **)SecuritySet);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
