/*
 * XREFs of sub_1800FF6E0 @ 0x1800FF6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800338B4 @ 0x1800338B4 (sub_1800338B4.c)
 *     sub_180044BF0 @ 0x180044BF0 (sub_180044BF0.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 sub_1800FF6E0(volatile signed __int32 *a1, const wchar_t *a2, int a3, __int64 a4, IUnknown *a5, ...)
{
  __int64 v7; // rbp
  LPUNKNOWN v8; // r14
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 *v12; // r15
  __int64 v13; // rsi
  LPUNKNOWN v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rdi
  int v17; // esi
  IUnknown_vtbl *v18; // rdi
  LPUNKNOWN ppunkMarshal; // [rsp+88h] [rbp+30h] BYREF
  va_list ppunkMarshala; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(ppunkMarshala, a5);
  ppunkMarshal = va_arg(va1, LPUNKNOWN);
  v7 = (__int64)a1;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78((__int64)a1, &stru_1805F9EE0, a2, a3);
  v8 = ppunkMarshal;
  ppunkMarshal->__vftable = 0LL;
  *(_DWORD *)(v7 + 32) = -1;
  *(_DWORD *)(v7 + 36) = -1;
  if ( a5 )
  {
    v9 = 0LL;
    v10 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v11 = v10;
    if ( v10 )
    {
      v12 = v10 + 2;
      memset(v10, 0, 0x48uLL);
      *v10 = &off_1805F0818;
      v10[2] = 0LL;
      ppunkMarshal = 0LL;
      if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)ppunkMarshala) >= 0 )
      {
        v13 = *v12;
        if ( *v12 )
        {
          *v12 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ((void (__fastcall *)(LPUNKNOWN, _DWORD *, _QWORD *))ppunkMarshal->QueryInterface)(
          ppunkMarshal,
          &dword_1805F6828,
          v11 + 2);
      }
      v14 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0LL;
        ((void (__fastcall *)(LPUNKNOWN))v14->Release)(v14);
      }
      v15 = qword_18075FC18;
      *v11 = off_1805FA110;
      v11[3] = off_1805FA0D0;
      *((_DWORD *)v11 + 9) = 1;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      v9 = v11;
      *v11 = off_1805F9F78;
      v11[3] = off_1805F9F38;
      v11[5] = 0LL;
      *(_QWORD *)((char *)v11 + 60) = 0LL;
    }
    a1 = *(volatile signed __int32 **)(v7 + 16);
    *(_QWORD *)(v7 + 16) = v9;
    if ( a1 )
      sub_180044BF0(a1);
    v16 = *(_QWORD *)(v7 + 16);
    if ( v16 )
    {
      CoTaskMemFree(*(LPVOID *)(v16 + 40));
      v17 = SHStrDupW((LPCWSTR)a2, (LPWSTR *)(v16 + 40));
      if ( v17 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v7 + 16) + 60LL) = a4;
        *(_DWORD *)(*(_QWORD *)(v7 + 16) + 48LL) = a3;
        v17 = sub_1800338B4(v7, a5);
        if ( v17 >= 0 )
        {
          v18 = *(IUnknown_vtbl **)(v7 + 16);
          v8->__vftable = 0LL;
          if ( sub_180095C50(dword_1805F9EC0, &dword_1805F6828) )
          {
            v8->__vftable = v18;
            v17 = 0;
          }
          else
          {
            if ( sub_180095C50(a1, a1) )
            {
              v17 = 0;
              v8->__vftable = v18 + 1;
LABEL_22:
              (*((void (__fastcall **)(IUnknown_vtbl *))v8->QueryInterface + 1))(v8->__vftable);
              goto LABEL_23;
            }
            v17 = -2147467262;
          }
          if ( v17 >= 0 )
            goto LABEL_22;
        }
      }
    }
    else
    {
      v17 = -2147024882;
    }
  }
  else
  {
    v17 = -2147024809;
  }
LABEL_23:
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78((__int64)a1, &stru_1805F9ED0, a2, a3);
  return (unsigned int)v17;
}
