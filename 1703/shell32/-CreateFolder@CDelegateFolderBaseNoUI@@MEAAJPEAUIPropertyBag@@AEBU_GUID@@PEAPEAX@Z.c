/*
 * XREFs of ?CreateFolder@CDelegateFolderBaseNoUI@@MEAAJPEAUIPropertyBag@@AEBU_GUID@@PEAPEAX@Z @ 0x18047BC20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::CreateFolder(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax
  IID rclsid; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  *(_QWORD *)&rclsid.Data1 = 0LL;
  *(_QWORD *)rclsid.Data4 = 0LL;
  result = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, IID *, struct IPropertyBag *))(*(_QWORD *)this + 48LL))(
             this,
             &rclsid,
             a2);
  if ( result >= 0 )
    return CoCreateInstance(&rclsid, 0LL, 3u, a3, a4);
  return result;
}
