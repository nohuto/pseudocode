/*
 * XREFs of sub_180598040 @ 0x180598040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A37C @ 0x18002A37C (sub_18002A37C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4204 @ 0x1801F4204 (sub_1801F4204.c)
 *     sub_1804B7C9C @ 0x1804B7C9C (sub_1804B7C9C.c)
 *     sub_1805977FC @ 0x1805977FC (sub_1805977FC.c)
 *     sub_18059793C @ 0x18059793C (sub_18059793C.c)
 *     sub_1805D81C0 @ 0x1805D81C0 (sub_1805D81C0.c)
 */

__int64 __fastcall sub_180598040(__int64 a1, __int64 a2)
{
  int ActivationFactory; // r14d
  __int64 v5; // rdx
  __int64 v6; // rdi
  HSTRING v7; // rbx
  __int64 v8; // r14
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rsi
  HSTRING_HEADER *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdi
  WCHAR *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const IID *, WCHAR **); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v21; // [rsp+78h] [rbp-88h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF

  v19 = a2;
  WindowsDeleteString(0LL);
  string = 0LL;
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, &string);
  if ( ActivationFactory < 0 )
    goto LABEL_29;
  v21 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Bitmap", 7u, 6u);
  if ( (unsigned int)sub_1800AE9EC(string, v21) )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD6u, Buffer, 260) - 1) > 0x103 )
    {
      ActivationFactory = -2147024774;
      goto LABEL_29;
    }
    ActivationFactory = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( ActivationFactory < 0 )
      goto LABEL_29;
    v17 = 0LL;
    v7 = *sub_1801F4204((HSTRING *)&hstringHeader, L"Windows.Storage.StorageFile");
    sub_180008184(&v17);
    ActivationFactory = RoGetActivationFactory(v7, &unk_18061F6C0, &v17);
    if ( ActivationFactory < 0 )
    {
LABEL_28:
      sub_180008184(&v17);
      goto LABEL_29;
    }
    v15 = 0LL;
    sub_180008184((__int64 *)&v15);
    ActivationFactory = sub_18059793C(&v15, (__int64 *)(a1 + 40));
    if ( ActivationFactory < 0 )
    {
LABEL_27:
      sub_180008184((__int64 *)&v15);
      goto LABEL_28;
    }
    v8 = v17;
    v14 = Buffer;
    v16 = 0LL;
    sub_180008184(&v16);
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
    v10 = sub_1800AD470(&hstringHeader, (const WCHAR **)&v14);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, __int64 *))(*(_QWORD *)v8 + 64LL))(
                          v8,
                          v10[1].Reserved.Reserved1,
                          v9,
                          0LL,
                          &v16);
    if ( ActivationFactory < 0 )
    {
LABEL_26:
      sub_180008184(&v16);
      goto LABEL_27;
    }
    v14 = 0LL;
    sub_180008184((__int64 *)&v14);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, WCHAR **))(*(_QWORD *)a2 + 64LL))(a2, &v14);
    if ( ActivationFactory < 0 )
    {
LABEL_25:
      sub_180008184((__int64 *)&v14);
      goto LABEL_26;
    }
    v11 = sub_18002A37C(&hstringHeader, &v19, (__int64 *)&v14);
    sub_1805977FC(&v19, (__int64)v11);
    v12 = v19;
    if ( v19 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v19);
      if ( ActivationFactory >= 0 )
        goto LABEL_23;
    }
    else
    {
      ActivationFactory = -2147024882;
    }
    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v14 + 48LL))(v14);
LABEL_23:
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_25;
  }
  v16 = 0LL;
  sub_180008184(&v16);
  ActivationFactory = sub_1805D81C0(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL), v5, &v16);
  if ( ActivationFactory >= 0 )
  {
    v17 = 0LL;
    v21 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Storage.Streams.RandomAccessStreamReference", 0x34u, 0x33u);
    ActivationFactory = sub_1804B7C9C((__int64)v21, &v17);
    if ( ActivationFactory >= 0 )
    {
      v6 = v17;
      v15 = 0LL;
      sub_180008184((__int64 *)&v15);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, v16, &v15);
      if ( ActivationFactory >= 0 )
      {
        v14 = 0LL;
        sub_18010C694((volatile signed __int64 **)&v14);
        ActivationFactory = (**v15)(v15, &stru_1805EED80, &v14);
        if ( ActivationFactory >= 0 )
          (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a2 + 72LL))(a2, v14);
        sub_18010C694((volatile signed __int64 **)&v14);
      }
      sub_180008184((__int64 *)&v15);
    }
    sub_180008184(&v17);
  }
  sub_180008184(&v16);
LABEL_29:
  WindowsDeleteString(string);
  return (unsigned int)ActivationFactory;
}
