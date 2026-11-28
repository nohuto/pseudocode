/*
 * XREFs of sub_1800B86E0 @ 0x1800B86E0
 * Callers:
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B8A10 @ 0x1800B8A10 (sub_1800B8A10.c)
 *     sub_1800B92CC @ 0x1800B92CC (sub_1800B92CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E427C @ 0x1801E427C (sub_1801E427C.c)
 */

__int64 __fastcall sub_1800B86E0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rbx
  HWND *v12; // r13
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(); // rbx
  ULONG_PTR ClassLongPtrW; // rax
  int v17; // r15d
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(_QWORD, ULONG_PTR, __int64, HGDIOBJ *); // rsi
  int v20; // eax
  HGDIOBJ v21; // rbx
  __int64 v22; // r12
  void (__fastcall *v23)(_QWORD, HGDIOBJ); // rdi
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rax
  _QWORD *v27; // rax
  ULONG_PTR dwData; // rdi
  __int64 v29; // rsi
  HWND v30; // r14
  __int64 (__fastcall *v31)(__int64, HWND, __int64); // rbx
  int v32; // eax
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  HGDIOBJ ho; // [rsp+70h] [rbp+30h] BYREF

  LODWORD(ho) = 0;
  if ( *(_QWORD *)(a1 + 24) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a4;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = a5;
  if ( *(_QWORD *)(a1 + 32) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v10;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *(_QWORD *)(a1 + 44) = *a3;
  v12 = (HWND *)(a1 + 16);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 16);
  v14 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0(retaddr, 57LL, "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp", (unsigned int)v13);
    return v14;
  }
  else
  {
    v15 = *(__int64 (__fastcall **)())(**(_QWORD **)(a1 + 32) + 32LL);
    if ( v15 == sub_1800B8CE0 )
      ClassLongPtrW = GetClassLongPtrW(*v12, -14);
    else
      ClassLongPtrW = ((__int64 (__fastcall *)(_QWORD, HWND, __int64))v15)(*(_QWORD *)(a1 + 32), *v12, 4294967282LL);
    ho = 0LL;
    v17 = 0;
    if ( ClassLongPtrW )
    {
      v18 = *(_QWORD *)(a1 + 32);
      v19 = *(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, HGDIOBJ *))(*(_QWORD *)v18 + 48LL);
      v20 = (char *)v19 == (char *)sub_1800B8A10
          ? sub_1800B8A10(v18, ClassLongPtrW, a1 + 44, &ho)
          : v19(*(_QWORD *)(a1 + 32), ClassLongPtrW, a1 + 44, &ho);
      if ( v20 < 0 )
        sub_180145174(retaddr, 67LL, "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp", (unsigned int)v20);
      else
        v17 = 3;
      v21 = ho;
      if ( ho )
        goto LABEL_20;
    }
    v34 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(
            *(_QWORD *)(a1 + 32),
            *v12,
            4294967262LL);
    if ( v34 )
    {
      v35 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, HGDIOBJ *))(**(_QWORD **)(a1 + 32) + 48LL))(
              *(_QWORD *)(a1 + 32),
              v34,
              a1 + 44,
              &ho);
      if ( v35 >= 0 )
        v17 = 2;
      else
        sub_180145174(retaddr, 79LL, "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp", (unsigned int)v35);
    }
    v21 = ho;
    if ( ho )
      goto LABEL_20;
    v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
            *(_QWORD *)(a1 + 32),
            0LL,
            32517LL);
    if ( v36 )
    {
      v37 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, HGDIOBJ *))(**(_QWORD **)(a1 + 32) + 48LL))(
              *(_QWORD *)(a1 + 32),
              v36,
              a1 + 44,
              &ho);
      if ( v37 >= 0 )
        v17 = 1;
      else
        sub_180145174(retaddr, 92LL, "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp", (unsigned int)v37);
    }
    v21 = ho;
    if ( ho )
    {
LABEL_20:
      v22 = *(_QWORD *)(a1 + 24);
      v23 = *(void (__fastcall **)(_QWORD, HGDIOBJ))(*(_QWORD *)v22 + 24LL);
      if ( (char *)v23 == (char *)sub_1800B9210 )
      {
        a5 = 0LL;
        v24 = *(_QWORD *)(v22 + 32);
        sub_180008184(&a5);
        v25 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ, _QWORD, __int64, __int64 *))(*(_QWORD *)v24 + 168LL))(
                v24,
                v21,
                0LL,
                1LL,
                &a5);
        if ( v25 < 0 )
        {
          sub_180145174(retaddr, 130LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v25);
        }
        else
        {
          v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v22 + 16) + 32LL))(*(_QWORD *)(v22 + 16));
          sub_1800B92CC(v26, &a5);
        }
        sub_180008184(&a5);
        if ( v21 )
          DeleteObject(v21);
      }
      else
      {
        v23(*(_QWORD *)(a1 + 24), v21);
      }
      *(_DWORD *)(a1 + 40) = v17;
    }
    v27 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    dwData = (ULONG_PTR)v27;
    if ( v27 )
    {
      *v27 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      *(_DWORD *)(dwData + 8) = 1;
    }
    else
    {
      dwData = 0LL;
    }
    if ( dwData )
    {
      v29 = *(_QWORD *)(a1 + 32);
      v30 = *v12;
      v31 = *(__int64 (__fastcall **)(__int64, HWND, __int64))(*(_QWORD *)v29 + 24LL);
      if ( (char *)v31 == (char *)&sub_1800B8D00 )
        v32 = SendMessageCallbackW(v30, 0x7Fu, 1uLL, 0LL, (SENDASYNCPROC)ResultCallBack, dwData);
      else
        v32 = v31(v29, v30, 127LL);
      if ( !v32 )
        sub_1801E427C(dwData);
    }
    return 0LL;
  }
}
