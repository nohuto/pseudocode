/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180042BA0
 * Callers:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180042754 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        UINT a6)
{
  CExtractIcon *v6; // r10
  HRESULT (__fastcall *v7)(CExtractIcon *, const unsigned __int16 *, int, HICON *, HICON *, UINT); // rax

  v6 = (CExtractIconBase *)((char *)this - 8);
  v7 = *(HRESULT (__fastcall **)(CExtractIcon *, const unsigned __int16 *, int, HICON *, HICON *, UINT))(*((_QWORD *)this - 1) + 48LL);
  if ( v7 == CExtractIcon::_ExtractW )
    return CExtractIcon::_ExtractW(v6, a2, a3, a4, a5, a6);
  else
    return v7(v6, a2, a3, a4, a5, a6);
}
