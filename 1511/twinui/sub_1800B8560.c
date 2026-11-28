/*
 * XREFs of sub_1800B8560 @ 0x1800B8560
 * Callers:
 *     ResultCallBack @ 0x1800B8450 (ResultCallBack.c)
 * Callees:
 *     sub_1800B8A10 @ 0x1800B8A10 (sub_1800B8A10.c)
 *     sub_1800B9210 @ 0x1800B9210 (sub_1800B9210.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E427C @ 0x1801E427C (sub_1801E427C.c)
 */

void __fastcall sub_1800B8560(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ebp
  _QWORD *v6; // rax
  ULONG_PTR dwData; // rsi
  __int64 v8; // r14
  HWND v9; // rdi
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rbx
  int v11; // eax
  int v12; // ebx
  int v13; // ecx
  __int64 (__fastcall *v14)(_QWORD, __int64, __int64, __int64 *); // rbp
  int v15; // eax
  void (__fastcall *v16)(_QWORD, __int64); // rbp
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v18) = 0;
  v4 = *(_DWORD *)(a2 + 8);
  if ( a3 )
  {
    v12 = 1;
    if ( v4 )
    {
      v13 = v4 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
          v12 = 4;
      }
      else
      {
        v12 = 6;
      }
    }
    else
    {
      v12 = 5;
    }
    if ( v12 > *(_DWORD *)(a1 + 40) )
    {
      v14 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 32) + 48LL);
      if ( (char *)v14 == (char *)sub_1800B8A10 )
        v15 = sub_1800B8A10(*(_QWORD *)(a1 + 32), a3, a1 + 44, &v18);
      else
        v15 = v14(*(_QWORD *)(a1 + 32), a3, a1 + 44, &v18);
      if ( v15 < 0 )
      {
        sub_180145174(retaddr, 147LL, "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp", (unsigned int)v15);
      }
      else
      {
        v16 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
        if ( (char *)v16 == (char *)sub_1800B9210 )
          sub_1800B9210(*(_QWORD *)(a1 + 24), v18);
        else
          v16(*(_QWORD *)(a1 + 24), v18);
        *(_DWORD *)(a1 + 40) = v12;
      }
    }
  }
  else
  {
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      v5 = 0;
    }
    else
    {
      v5 = 2;
    }
    v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    dwData = (ULONG_PTR)v6;
    if ( v6 )
    {
      *v6 = a1;
      if ( a1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      *(_DWORD *)(dwData + 8) = v5;
    }
    else
    {
      dwData = 0LL;
    }
    if ( dwData )
    {
      v8 = *(_QWORD *)(a1 + 32);
      v9 = *(HWND *)(a1 + 16);
      v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL);
      if ( (char *)v10 == (char *)&sub_1800B8D00 )
        v11 = SendMessageCallbackW(v9, 0x7Fu, v5, 0LL, (SENDASYNCPROC)ResultCallBack, dwData);
      else
        v11 = v10(v8, v9, 127LL, v5, 0LL, ResultCallBack, dwData);
      if ( !v11 )
        sub_1801E427C(dwData);
    }
  }
}
