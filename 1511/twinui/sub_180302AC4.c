/*
 * XREFs of sub_180302AC4 @ 0x180302AC4
 * Callers:
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_1803C8E3C @ 0x1803C8E3C (sub_1803C8E3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCFD0 @ 0x1802CCFD0 (sub_1802CCFD0.c)
 */

__int64 __fastcall sub_180302AC4(__int64 a1, void *a2, DWORD a3, LPBC *a4)
{
  HRESULT BindCtx; // esi
  int v7; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  ppv = a2;
  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    v7 = 0;
    if ( (int)sub_1802CCFD0(0LL, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1806B7D60, &ppv) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&stru_1806B7D60, &ppv);
      v7 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHCONTF", a3);
    if ( BindCtx >= 0 && v7 )
      BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a4)->RegisterObjectParam)(
                  *a4,
                  L"SHBindCtxPropertyBag",
                  ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_8:
      ((void (__fastcall *)(LPBC))(*a4)->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
