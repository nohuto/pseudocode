/*
 * XREFs of ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180451484
 * Callers:
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x180451758 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x180451FF4 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800D6610 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804512E0 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSharePointView::_GetListViewCollection(CSharePointView *this, struct IHTMLElementCollection **a2)
{
  int Document; // esi
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, VARIANTARG *, __int128 *, __int64 *); // rbx
  VARIANTARG v7; // [rsp+20h] [rbp-49h] BYREF
  __int128 v8; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+50h] [rbp-19h]
  __int64 *v10; // [rsp+60h] [rbp-9h] BYREF
  void *v11; // [rsp+68h] [rbp-1h] BYREF
  __int64 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+78h] [rbp+Fh] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+17h] BYREF

  *a2 = 0LL;
  Document = CSharePointView::_GetDocument(this, (const struct _GUID *)a2, &v11);
  if ( Document >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 **))(*(_QWORD *)v11 + 64LL))(v11, &v10) >= 0 && v10 )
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
        if ( v5(v10, &v7, &v8, &v13) >= 0 && v13 )
        {
          Document = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
                       v13,
                       &GUID_3050f21e_98b5_11cf_bb82_00aa00bdce0b,
                       &v12);
          if ( Document >= 0 )
          {
            Document = (*(__int64 (__fastcall **)(__int64, struct IHTMLElementCollection **))(*(_QWORD *)v12 + 256LL))(
                         v12,
                         a2);
            if ( Document >= 0 && !*a2 )
              Document = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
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
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Document;
}
