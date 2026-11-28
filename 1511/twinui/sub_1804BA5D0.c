/*
 * XREFs of sub_1804BA5D0 @ 0x1804BA5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180023084 @ 0x180023084 (sub_180023084.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_1804B8F34 @ 0x1804B8F34 (sub_1804B8F34.c)
 *     sub_1804B96B4 @ 0x1804B96B4 (sub_1804B96B4.c)
 */

__int64 __fastcall sub_1804BA5D0(__int64 a1, __int64 *a2, const WCHAR **a3)
{
  const WCHAR **v3; // rbx
  const WCHAR **v6; // r12
  int v7; // esi
  const WCHAR *v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r14
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rsi
  __int64 v23; // rbx
  void *v24; // rax
  const WCHAR *v25; // r14
  const WCHAR *v26; // r14
  const WCHAR *v27; // rbx
  __int64 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v31; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  const WCHAR **v40; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v45; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t v46[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v40 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v6 = (const WCHAR **)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_43;
  v32 = 0LL;
  v44 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.DataTransfer.DataPackage", 0x32u, 0x31u);
  v7 = sub_1804B8F34(v44, (__int64 *)&v32);
  if ( v7 < 0 )
    goto LABEL_42;
  v8 = v32;
  v33 = 0LL;
  sub_180008184(&v33);
  v7 = (*(__int64 (__fastcall **)(const WCHAR *, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v33);
  if ( v7 >= 0 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    sub_1800C57DC((__int64)&v36);
    v9 = *a2;
    v10 = -1LL;
    v37 = -1LL;
    v38 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, int *, const WCHAR **))(v9 + 24))(a2, &v35, &v36);
    if ( v7 < 0 )
    {
LABEL_40:
      sub_1800C57DC((__int64)&v36);
      goto LABEL_41;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v7 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0xAB8u, v11, &v31, &v30) )
      v7 = sub_1800C58B0((__int64)&hstringHeader, (__int64)v31, (unsigned __int16)v30);
    if ( v7 < 0
      || (v12 = v33,
          v13 = sub_180023084(&v41, (const WCHAR **)&hstringHeader),
          v7 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v12 + 56LL))(v12, v13[1].Reserved.Reserved1),
          v7 < 0) )
    {
LABEL_39:
      sub_1800C57DC((__int64)&hstringHeader);
      goto LABEL_40;
    }
    memset(&v41, 0, sizeof(v41));
    if ( (v35 & 0xFFFFFFFD) != 0 )
    {
      switch ( v35 )
      {
        case 1:
          v15 = 2783;
          break;
        case 3:
          v15 = 2781;
          break;
        case 4:
          v15 = 2782;
          break;
        default:
          v7 = -2147418113;
          goto LABEL_26;
      }
      v7 = -2147467259;
      if ( !sub_1800C6650((HMODULE)&_ImageBase, v15, v14, &v31, &v30) )
      {
LABEL_24:
        if ( v7 >= 0 )
        {
          v19 = v33;
          v20 = sub_180023084(&v45, (const WCHAR **)&v41);
          v7 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v19 + 72LL))(v19, v20[1].Reserved.Reserved1);
        }
        goto LABEL_26;
      }
      v16 = sub_1800C58B0((__int64)&v41, (__int64)v31, (unsigned __int16)v30);
    }
    else
    {
      v7 = sub_1804B828C(v35, v36, *(_QWORD *)(a1 + 80), 0, 0xADCu, v46);
      if ( v7 < 0 )
      {
LABEL_26:
        sub_1800C57DC((__int64)&v41);
        if ( v7 >= 0 )
        {
          v21 = v33;
          v34 = 0LL;
          sub_180008184(&v34);
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 96LL))(v21, &v34);
          if ( v7 >= 0 )
          {
            v22 = v34;
            v42 = 0LL;
            sub_1800AD4D8(&v41, L".png", 5u, 4u);
            v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 104LL))(v22, v42);
            if ( v7 >= 0 )
            {
              v23 = 0LL;
              v24 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              if ( v24 )
                v23 = sub_1804B96B4((__int64)v24);
              v39 = v23;
              if ( v23 )
              {
                v25 = v32;
                v42 = 0LL;
                sub_1800AD4D8(&v41, L"Shell IDList Array", 0x13u, 0x12u);
                v7 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64))(*(_QWORD *)v25 + 120LL))(
                       v25,
                       v42,
                       v23);
                if ( v7 >= 0 )
                {
                  v26 = v32;
                  v42 = 0LL;
                  sub_1800AD4D8(&v41, L"Bitmap", 7u, 6u);
                  v7 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64))(*(_QWORD *)v26 + 120LL))(
                         v26,
                         v42,
                         v23);
                  if ( v7 >= 0 )
                  {
                    v27 = v32;
                    if ( *v6 != v32 )
                    {
                      v31 = v32;
                      sub_180007414(&v31);
                      v31 = *v6;
                      *v6 = v27;
                      sub_180008184((__int64 *)&v31);
                    }
                  }
                }
              }
              else
              {
                v7 = -2147024882;
              }
              sub_180008184(&v39);
            }
          }
          sub_180008184(&v34);
        }
        goto LABEL_39;
      }
      sub_1800C57DC((__int64)&v41);
      *(_QWORD *)&v41.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v41.Reserved.Reserved2[16] = -1LL;
      do
        ++v10;
      while ( v46[v10] );
      v16 = sub_1800B2050(v18, v17, (const WCHAR *)v46, v10, v29, &v41);
    }
    v7 = v16;
    goto LABEL_24;
  }
LABEL_41:
  sub_180008184(&v33);
  v3 = v40;
LABEL_42:
  sub_180008184((__int64 *)&v32);
  if ( v7 >= 0 )
  {
LABEL_43:
    sub_180007414((_QWORD *)(a1 + 24));
    v7 = 0;
    *v3 = *v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  return (unsigned int)v7;
}
