/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800F7270
 * Callers:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800C0F24 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        UINT a6)
{
  char *v6; // r10
  HRESULT (__fastcall *v7)(__int64, const unsigned __int16 *, int, HICON *, HICON *, UINT); // rax

  v6 = (char *)this - 8;
  v7 = *(HRESULT (__fastcall **)(__int64, const unsigned __int16 *, int, HICON *, HICON *, UINT))(*((_QWORD *)this - 1)
                                                                                                + 48LL);
  if ( v7 == CExtractIcon::_ExtractW )
    return CExtractIcon::_ExtractW((__int64)v6, a2, a3, a4, a5, a6);
  else
    return v7((__int64)v6, a2, a3, a4, a5, a6);
}
