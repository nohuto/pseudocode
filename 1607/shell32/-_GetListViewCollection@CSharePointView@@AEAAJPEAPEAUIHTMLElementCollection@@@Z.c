/*
 * XREFs of ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18045D000
 * Callers:
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18045D280 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18045DAB4 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045CEA4 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSharePointView::_GetListViewCollection(CSharePointView *this, struct IHTMLElementCollection **a2)
{
  int Document; // ebx
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, VARIANTARG *, __int128 *, __int64 *); // rax
  VARIANTARG v7; // [rsp+30h] [rbp-39h] BYREF
  __int128 v8; // [rsp+50h] [rbp-19h] BYREF
  __int64 v9; // [rsp+60h] [rbp-9h]
  __int64 *v10; // [rsp+70h] [rbp+7h] BYREF
  __int64 v11; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h] BYREF
  void *v13; // [rsp+88h] [rbp+1Fh] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp+27h] BYREF

  *a2 = 0LL;
  Document = CSharePointView::_GetDocument(this, (const struct _GUID *)a2, &v13);
  if ( Document >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 **))(*(_QWORD *)v13 + 64LL))(v13, &v10) >= 0 && v10 )
    {
      Document = InitVariantFromString(L"FileDialogViewTable", &pvarg);
      if ( Document >= 0 )
      {
        v7.vt = 3;
        memset(&v7.decVal.scale, 0, 22);
        v4 = *v10;
        v7.iVal = 0;
        v5 = *(int (__fastcall **)(__int64 *, VARIANTARG *, __int128 *, __int64 *))(v4 + 88);
        v8 = *(_OWORD *)&v7.vt;
        v9 = (unsigned __int128)0LL >> 112;
        v7 = pvarg;
        if ( v5(v10, &v7, &v8, &v12) >= 0 && v12 )
        {
          Document = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
                       v12,
                       &GUID_3050f21e_98b5_11cf_bb82_00aa00bdce0b,
                       &v11);
          if ( Document >= 0 )
          {
            Document = (*(__int64 (__fastcall **)(__int64, struct IHTMLElementCollection **))(*(_QWORD *)v11 + 256LL))(
                         v11,
                         a2);
            if ( Document >= 0 && !*a2 )
              Document = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        else
        {
          Document = -2147418113;
        }
        VariantClear(&pvarg);
      }
      (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    }
    else
    {
      Document = -2147418113;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)Document;
}
