/*
 * XREFs of ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804423B0
 * Callers:
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x180442464 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComBSTR::WriteToStream(BSTR *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  UINT v6; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-14h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( *this )
    v6 = SysStringByteLen(*this) + 2;
  else
    v6 = 0;
  result = ((__int64 (__fastcall *)(struct IStream *, UINT *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v6, 4LL, v7);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      return ((unsigned int (__fastcall *)(struct IStream *, BSTR, _QWORD, _BYTE *))a2->lpVtbl->Write)(
               a2,
               *this,
               v6,
               v7);
    return v2;
  }
  return result;
}
