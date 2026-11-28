/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804B7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  __int64 v3; // rcx
  int v5; // edi
  void *v6; // rcx
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[528]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 2);
  v14[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214fa_0000_0000_c000_000000000046,
         v14);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v14[0] + 24LL))(
           v14[0],
           2LL,
           v15,
           260LL,
           &v13,
           v12);
    if ( v5 >= 0 )
    {
      if ( (v12[0] & 8) != 0 )
      {
        v5 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, 0x118uLL, &pv);
        if ( v5 < 0 )
        {
          v7 = (unsigned __int16 *)pv;
        }
        else
        {
          LODWORD(v10) = v13;
          v7 = (unsigned __int16 *)pv;
          v5 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v15, v10);
          if ( v5 >= 0 )
          {
            v8 = v7;
            v7 = 0LL;
            *a3 = v8;
          }
        }
        CoTaskMemFree(v7);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
  return (unsigned int)v5;
}
