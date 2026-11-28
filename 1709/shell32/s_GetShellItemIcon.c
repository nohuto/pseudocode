/*
 * XREFs of s_GetShellItemIcon @ 0x180458C88
 * Callers:
 *     ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180457AD0 (-GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetIcon@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180457B80 (-GetIcon@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BCE74 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetShellItemIcon(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v4; // edi
  void *v5; // rcx
  void *v6; // rbx
  void *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[528]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = *a1;
  v13[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v2 + 24))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214fa_0000_0000_c000_000000000046,
         v13);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v13[0] + 24LL))(
           v13[0],
           2LL,
           v14,
           260LL,
           &v12,
           v11);
    if ( v4 >= 0 )
    {
      if ( (v11[0] & 8) != 0 )
      {
        v4 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v4 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, 0x118uLL, &pv);
        if ( v4 < 0 )
        {
          v6 = pv;
        }
        else
        {
          LODWORD(v9) = v12;
          v6 = pv;
          v4 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v14, v9);
          if ( v4 >= 0 )
          {
            v7 = v6;
            v6 = 0LL;
            *a2 = v7;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
  return (unsigned int)v4;
}
