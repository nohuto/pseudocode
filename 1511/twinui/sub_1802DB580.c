/*
 * XREFs of sub_1802DB580 @ 0x1802DB580
 * Callers:
 *     sub_1802D9480 @ 0x1802D9480 (sub_1802D9480.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_1802D5F3C @ 0x1802D5F3C (sub_1802D5F3C.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1802DB3F4 @ 0x1802DB3F4 (sub_1802DB3F4.c)
 *     sub_1802E6BC0 @ 0x1802E6BC0 (sub_1802E6BC0.c)
 *     sub_1802E7E88 @ 0x1802E7E88 (sub_1802E7E88.c)
 *     sub_1802ECDEC @ 0x1802ECDEC (sub_1802ECDEC.c)
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 *     sub_180306078 @ 0x180306078 (sub_180306078.c)
 *     sub_1803792D4 @ 0x1803792D4 (sub_1803792D4.c)
 *     sub_180396820 @ 0x180396820 (sub_180396820.c)
 *     sub_1805A0240 @ 0x1805A0240 (sub_1805A0240.c)
 *     sub_1805A0B94 @ 0x1805A0B94 (sub_1805A0B94.c)
 *     sub_1805AB8A8 @ 0x1805AB8A8 (sub_1805AB8A8.c)
 *     sub_1805B0BD0 @ 0x1805B0BD0 (sub_1805B0BD0.c)
 *     sub_1805BCDB8 @ 0x1805BCDB8 (sub_1805BCDB8.c)
 */

__int64 __fastcall sub_1802DB580(__int64 a1)
{
  __int64 *v2; // r12
  __int64 v3; // rdi
  __int64 v4; // rsi
  char v5; // al
  __int64 v6; // rbx
  int v7; // eax
  char v8; // al
  void *v9; // r14
  __int64 v10; // r14
  __int64 *v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r14
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r15
  int v19; // ebx
  int v20; // eax
  __int64 v21; // rsi
  unsigned int v22; // ebx
  __int64 v24; // [rsp+30h] [rbp-D8h]
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  void *ppv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h] BYREF
  __int64 v31; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v33[4]; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v34[24]; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (__int64 *)(a1 + 240);
  v29 = sub_18004C034(a1, 0);
  v3 = 0LL;
  v4 = 0LL;
  v28 = 0LL;
  v31 = 0LL;
  sub_180008184(v2);
  LODWORD(v25) = sub_1805A0240(v2);
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x89u) )
  {
    sub_180008184(&v28);
    LODWORD(v25) = sub_1803792D4(0LL, &v28);
    if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x8Cu) )
    {
      v27 = 0LL;
      sub_180008184(&v27);
      LODWORD(v25) = sub_1805A0B94(*v2, &v27);
      v5 = sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x90u);
      v6 = v27;
      if ( v5 )
      {
        sub_180008184(&v31);
        v7 = sub_1802ECDEC(v6, &v31);
        v4 = v31;
        LODWORD(v25) = v7;
      }
      v8 = sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x94u);
      v3 = v28;
      if ( v8 )
      {
        LODWORD(v25) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 48LL))(v28, v6);
        if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x97u) )
        {
          sub_180008184((__int64 *)(a1 + 176));
          LODWORD(v25) = sub_1802F1750(v3, v4, *v2, 0, v6, a1 + 176);
          if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xA0u) )
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 256LL))(*(_QWORD *)(a1 + 176), 1LL);
        }
      }
      if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xA7u) )
      {
        ppv = 0LL;
        v30 = 0LL;
        sub_180008184((__int64 *)&ppv);
        LODWORD(v25) = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, &ppv);
        if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xAEu) )
        {
          v32 = 0LL;
          v9 = ppv;
          sub_180008184(&v32);
          LODWORD(v25) = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                           v9,
                           0LL,
                           &unk_1806A97B0,
                           &stru_1806213E0,
                           &v32);
          if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xB3u) )
          {
            v10 = v32;
            sub_180008184(&v30);
            LODWORD(v25) = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                             v10,
                             0LL,
                             dword_1806B5BD0,
                             &v30);
          }
          sub_180008184(&v32);
        }
        if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xB9u) )
        {
          sub_180008184((__int64 *)(a1 + 184));
          LODWORD(v25) = sub_1805B0BD0(*v2, *(_QWORD *)(a1 + 176), (int)a1 + 72, v3, v30, a1 + 184);
        }
        sub_180008184(&v30);
        sub_180008184((__int64 *)&ppv);
      }
      sub_180008184(&v27);
    }
    else
    {
      v3 = v28;
    }
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xC7u) )
  {
    sub_180008184((__int64 *)(a1 + 248));
    LODWORD(v25) = sub_1805AB8A8(*v2, a1 + 248);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xCCu) )
  {
    v27 = 0LL;
    LODWORD(v25) = sub_1802D5F3C((_QWORD *)(a1 + 176), &v27);
    if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xD0u) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, *(_QWORD *)(a1 + 248));
    sub_180008184(&v27);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xD6u) )
  {
    v11 = *(__int64 **)(a1 + 176);
    v12 = *v11;
    v13 = (unsigned int)sub_1802CA944();
    LODWORD(v25) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v12 + 96))(v11, v29, v13);
  }
  v14 = 0;
  v27 = 0LL;
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xDCu) )
  {
    sub_180008184(&v27);
    v15 = sub_180396820(&v27);
    v14 = v27;
    LODWORD(v25) = v15;
  }
  memset(v34, 0, 0x58uLL);
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xE2u) )
    LODWORD(v25) = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 232) + 48LL))(
                     *(_QWORD *)(a1 + 232),
                     v34);
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xE7u) )
  {
    sub_180008184((__int64 *)(a1 + 192));
    LODWORD(v25) = sub_180306078(v14, v29, *v2, 36103, (__int64)v34, v24, a1 + 192);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xF4u) )
  {
    ppv = 0LL;
    LODWORD(v25) = sub_1802D5F3C((_QWORD *)(a1 + 192), (__int64 *)&ppv);
    if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xF8u) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 248));
    sub_180008184((__int64 *)&ppv);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0xFEu) )
  {
    sub_180008184((__int64 *)(a1 + 200));
    LODWORD(v25) = sub_1805BCDB8(*(_QWORD *)(a1 + 176), *(_QWORD *)(a1 + 184), *(_QWORD *)(a1 + 192), *v2, a1 + 200);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x104u) )
  {
    ppv = 0LL;
    LODWORD(v25) = sub_1802D5F3C((_QWORD *)(a1 + 200), (__int64 *)&ppv);
    if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x108u) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 248));
    sub_180008184((__int64 *)&ppv);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x10Eu) )
  {
    sub_180008184((__int64 *)(a1 + 208));
    LODWORD(v25) = sub_1802E6BC0(v16, v3, a1 + 208);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x114u) )
    LODWORD(v25) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 328LL))(
                     *(_QWORD *)(a1 + 192),
                     *(_QWORD *)(a1 + 208));
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x119u) )
  {
    v18 = 0LL;
    memset(v33, 0, 24);
    v19 = -2147023728;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0xFA6u, v17, (const WCHAR **)&ppv, &v25) )
    {
      v20 = sub_1802D7C00(v33, (__int64)ppv, (unsigned __int16)v25);
      v18 = v33[0];
      v19 = v20;
    }
    LODWORD(v25) = v19;
    if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x11Du) )
      LODWORD(v25) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 416LL))(
                       *(_QWORD *)(a1 + 192),
                       v18);
    sub_180049F70((__int64)v33);
  }
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x123u) )
    LODWORD(v25) = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *))(**(_QWORD **)(a1 + 192) + 384LL))(
                     *(_QWORD *)(a1 + 192),
                     L"EmptyViewAppsLandscape",
                     L"EmptyViewAppsPortrait");
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x128u) )
    LODWORD(v25) = sub_1802E7E88(
                     (int)a1 + 256,
                     *v2,
                     *(_QWORD *)(a1 + 200),
                     *(_QWORD *)(a1 + 176),
                     *(_QWORD *)(a1 + 184),
                     v4,
                     *(_QWORD *)(a1 + 192),
                     *(_QWORD *)(a1 + 208),
                     v3,
                     v34[12],
                     -(v34[12] != 1));
  if ( sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x137u) )
  {
    if ( a1 )
      v21 = a1 + 56;
    else
      v21 = 0LL;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 56LL))(*(_QWORD *)(a1 + 200), v21);
    LODWORD(v25) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 160LL))(
                     *(_QWORD *)(a1 + 184),
                     a1 + 48);
    sub_180133AB4((int *)&v25, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x13Bu);
  }
  v22 = v25;
  if ( (int)v25 < 0 )
    sub_1802DB3F4(a1);
  sub_180008184(&v27);
  sub_180008184(&v31);
  sub_180008184(&v28);
  return v22;
}
