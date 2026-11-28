/*
 * XREFs of sub_1802D7CD0 @ 0x1802D7CD0
 * Callers:
 *     sub_1802D68E0 @ 0x1802D68E0 (sub_1802D68E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_1802D5F3C @ 0x1802D5F3C (sub_1802D5F3C.c)
 *     sub_1802D7AF4 @ 0x1802D7AF4 (sub_1802D7AF4.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1802D84E0 @ 0x1802D84E0 (sub_1802D84E0.c)
 *     sub_1802E6BC0 @ 0x1802E6BC0 (sub_1802E6BC0.c)
 *     sub_1802E7E04 @ 0x1802E7E04 (sub_1802E7E04.c)
 *     sub_1802ECDEC @ 0x1802ECDEC (sub_1802ECDEC.c)
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 *     sub_180305220 @ 0x180305220 (sub_180305220.c)
 *     sub_1803792D4 @ 0x1803792D4 (sub_1803792D4.c)
 *     sub_180396820 @ 0x180396820 (sub_180396820.c)
 *     sub_1805A0240 @ 0x1805A0240 (sub_1805A0240.c)
 *     sub_1805A0B94 @ 0x1805A0B94 (sub_1805A0B94.c)
 *     sub_1805AB8A8 @ 0x1805AB8A8 (sub_1805AB8A8.c)
 *     sub_1805B0BD0 @ 0x1805B0BD0 (sub_1805B0BD0.c)
 *     sub_1805BCDB8 @ 0x1805BCDB8 (sub_1805BCDB8.c)
 */

__int64 __fastcall sub_1802D7CD0(__int64 *a1)
{
  unsigned int v2; // eax
  _QWORD *v3; // r12
  __int64 v4; // rdi
  unsigned int v5; // r13d
  char v6; // al
  __int64 v7; // rbx
  char v8; // al
  void *v9; // rsi
  __int64 v10; // r14
  __int64 *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rsi
  int v14; // ebx
  int v15; // eax
  char v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  int v20; // ebx
  int v21; // eax
  __int64 *v22; // rsi
  int v23; // ebx
  void **ppv; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v27[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+58h] BYREF
  void *v31; // [rsp+C8h] [rbp+60h] BYREF

  v2 = sub_18004C034((__int64)a1, 0);
  v3 = a1 + 26;
  v4 = 0LL;
  v29 = 0LL;
  v5 = v2;
  sub_180008184(a1 + 26);
  LODWORD(v28) = sub_1805A0240(a1 + 26);
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x5Bu) )
  {
    sub_180008184(&v29);
    LODWORD(v28) = sub_1803792D4(1LL, &v29);
    if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x5Eu) )
    {
      v26 = 0LL;
      sub_180008184(&v26);
      LODWORD(v28) = sub_1805A0B94(*v3, &v26);
      v6 = sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x62u);
      v7 = v26;
      if ( v6 )
      {
        sub_180008184(a1 + 28);
        LODWORD(v28) = sub_1802ECDEC(v7, a1 + 28);
      }
      v8 = sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x67u);
      v4 = v29;
      if ( v8 )
      {
        LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 48LL))(v29, v7);
        if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x6Au) )
        {
          sub_180008184(a1 + 20);
          LODWORD(v28) = sub_1802F1750(v4, a1[28], *v3, 0, v7, (__int64)(a1 + 20));
          if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x73u) )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[20] + 256LL))(a1[20], 1LL);
        }
      }
      if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x7Au) )
      {
        v31 = 0LL;
        sub_180008184((__int64 *)&v31);
        LODWORD(v28) = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, &v31);
        if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x80u) )
        {
          v30 = 0LL;
          v9 = v31;
          sub_180008184(&v30);
          ppv = (void **)&v30;
          LODWORD(v28) = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *))(*(_QWORD *)v9 + 24LL))(
                           v9,
                           0LL,
                           &unk_1806A97B0,
                           &stru_1806213E0);
          if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x85u) )
          {
            v10 = v30;
            sub_180008184(a1 + 31);
            LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                             v10,
                             0LL,
                             dword_1806B5BD0,
                             a1 + 31);
          }
          sub_180008184(&v30);
        }
        if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x8Bu) )
        {
          sub_180008184(a1 + 21);
          LODWORD(v28) = sub_1805B0BD0(*v3, a1[20], (int)a1 + 48, v4, a1[31], (__int64)(a1 + 21));
        }
        sub_180008184((__int64 *)&v31);
      }
      sub_180008184(&v26);
    }
    else
    {
      v4 = v29;
    }
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x99u) )
  {
    sub_180008184(a1 + 27);
    LODWORD(v28) = sub_1805AB8A8(*v3, a1 + 27);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x9Eu) )
  {
    v30 = 0LL;
    LODWORD(v28) = sub_1802D5F3C(a1 + 20, &v30);
    if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xA2u) )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 24LL))(v30, a1[27]);
    sub_180008184(&v30);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xA8u) )
  {
    v11 = (__int64 *)a1[20];
    v12 = *v11;
    v13 = (unsigned int)sub_1802CA944();
    LODWORD(v28) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v12 + 96))(v11, v5, v13);
  }
  v14 = 0;
  v30 = 0LL;
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xAEu) )
  {
    sub_180008184(&v30);
    v15 = sub_180396820(&v30);
    v14 = v30;
    LODWORD(v28) = v15;
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xB3u) )
  {
    if ( a1 )
      v16 = (_BYTE)a1 + 88;
    else
      v16 = 0;
    sub_180008184(a1 + 22);
    LODWORD(v28) = sub_180305220(v14, v5, *v3, 35095, (__int64)ppv, v16, (__int64)(a1 + 22));
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xC0u) )
  {
    v31 = 0LL;
    LODWORD(v28) = sub_1802D5F3C(a1 + 22, (__int64 *)&v31);
    if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xC4u) )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v31 + 24LL))(v31, a1[27]);
    sub_180008184((__int64 *)&v31);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xCAu) )
  {
    sub_180008184(a1 + 23);
    LODWORD(v28) = sub_1805BCDB8(a1[20], a1[21], a1[22], *v3, (__int64)(a1 + 23));
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xD0u) )
  {
    v31 = 0LL;
    LODWORD(v28) = sub_1802D5F3C(a1 + 23, (__int64 *)&v31);
    if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xD4u) )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v31 + 24LL))(v31, a1[27]);
    sub_180008184((__int64 *)&v31);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xDAu) )
  {
    sub_180008184(a1 + 24);
    LODWORD(v28) = sub_1802E6BC0(v17, v4, a1 + 24);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xE0u) )
    LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[22] + 328LL))(a1[22], a1[24]);
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xE5u) )
  {
    v19 = 0LL;
    memset(v27, 0, 24);
    v20 = -2147023728;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0xFA6u, v18, (const WCHAR **)&v31, &v28) )
    {
      v21 = sub_1802D7C00(v27, (__int64)v31, (unsigned __int16)v28);
      v19 = v27[0];
      v20 = v21;
    }
    LODWORD(v28) = v20;
    if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xE9u) )
      LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[22] + 416LL))(a1[22], v19);
    sub_180049F70((__int64)v27);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xEFu) )
    LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *))(*(_QWORD *)a1[22] + 384LL))(
                     a1[22],
                     L"EmptyViewAppsLandscape",
                     L"EmptyViewAppsPortrait");
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xF4u) )
    LODWORD(v28) = sub_1802D84E0(a1);
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xF9u) )
  {
    if ( a1 )
      v22 = a1 + 2;
    else
      v22 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1[23] + 56LL))(a1[23], v22);
    sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xFCu);
  }
  if ( sub_180133AB4((int *)&v28, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0xFFu) )
  {
    sub_180008184(a1 + 32);
    v23 = sub_1802E7E04(a1[20], a1[22], a1[23], a1[31], (__int64)(a1 + 32));
  }
  else
  {
    v23 = v28;
  }
  if ( v23 < 0 )
    sub_1802D7AF4((__int64)a1);
  sub_180008184(&v30);
  sub_180008184(&v29);
  return (unsigned int)v23;
}
