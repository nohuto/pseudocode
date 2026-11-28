/*
 * XREFs of sub_18008C790 @ 0x18008C790
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C53C @ 0x18005C53C (sub_18005C53C.c)
 *     sub_18005C618 @ 0x18005C618 (sub_18005C618.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180116CB4 @ 0x180116CB4 (sub_180116CB4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008C790(__int64 a1, __int64 a2)
{
  _OWORD *v2; // r8
  _OWORD *v4; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm1
  __int64 v8; // rcx
  int Factory; // eax
  unsigned int v10; // ebx
  __int64 *v11; // r14
  LANGID ThreadUILanguage; // ax
  _QWORD *v13; // r12
  BOOL v14; // r13d
  __int64 v15; // rsi
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21; // [rsp+58h] [rbp-50h] BYREF
  int v22; // [rsp+60h] [rbp-48h]
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (_OWORD *)(a1 + 16);
  v4 = (_OWORD *)(a2 + 72);
  v6 = 2LL;
  do
  {
    *v2 = *v4;
    v2[1] = v4[1];
    v2[2] = v4[2];
    v2[3] = v4[3];
    v2[4] = v4[4];
    v2[5] = v4[5];
    v2[6] = v4[6];
    v2 += 8;
    v7 = v4[7];
    v4 += 8;
    *(v2 - 1) = v7;
    --v6;
  }
  while ( v6 );
  *v2 = *v4;
  *((_QWORD *)v2 + 2) = *((_QWORD *)v4 + 2);
  *(_DWORD *)(a1 + 336) = *(_DWORD *)(a2 + 4);
  sub_180008184((__int64 *)(a1 + 320));
  Factory = sub_180116CB4(v8, a1 + 320);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v18 = 49LL;
LABEL_14:
    sub_1800E45D0(
      retaddr,
      v18,
      "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (unsigned int)Factory);
    return v10;
  }
  v11 = (__int64 *)(a1 + 312);
  sub_180008184((__int64 *)(a1 + 312));
  Factory = DWriteCreateFactory(0LL, &unk_1805ED9D8, a1 + 312);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v18 = 50LL;
    goto LABEL_14;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v13 = (_QWORD *)(a1 + 304);
  v14 = sub_18005CB94(ThreadUILanguage) != 0;
  sub_180008184((__int64 *)(a1 + 304));
  Factory = sub_18005C53C(*v11, *(_DWORD *)(a2 + 4), 0x32C9u, 0x32CBu, 13002, 0, 2, v14, (_QWORD *)(a1 + 304));
  v10 = Factory;
  if ( Factory < 0 )
  {
    v18 = 63LL;
    goto LABEL_14;
  }
  Factory = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 40LL))(*v13, 1LL);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v18 = 65LL;
    goto LABEL_14;
  }
  v20 = 0LL;
  v21 = 1LL;
  v15 = *v11;
  v22 = 0;
  sub_180008184(&v20);
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 160LL))(v15, *v13, &v20);
  v10 = v16;
  if ( v16 < 0 )
  {
    v19 = 69LL;
LABEL_20:
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp", (unsigned int)v16);
    goto LABEL_10;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v13 + 72LL))(*v13, &v21, v20);
  v10 = v16;
  if ( v16 < 0 )
  {
    v19 = 70LL;
    goto LABEL_20;
  }
  sub_180008184((__int64 *)(a1 + 328));
  v16 = sub_18005C618(
          *v11,
          (__int64)L"Segoe MDL2 Assets",
          0x190u,
          (int)(float)-(float)((float)((float)*(int *)(a1 + 180) * (float)*(int *)(a2 + 4)) / -72.0),
          2u,
          2u,
          v14,
          (__int64 *)(a1 + 328));
  v10 = v16;
  if ( v16 < 0 )
  {
    v19 = 80LL;
    goto LABEL_20;
  }
LABEL_10:
  sub_180008184(&v20);
  return v10;
}
