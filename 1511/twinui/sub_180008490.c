/*
 * XREFs of sub_180008490 @ 0x180008490
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C53C @ 0x18005C53C (sub_18005C53C.c)
 *     sub_18005C618 @ 0x18005C618 (sub_18005C618.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008490(__int64 a1, __int64 a2)
{
  _OWORD *v3; // rax
  __int64 v4; // rcx
  _OWORD *v5; // r8
  __int128 v7; // xmm1
  _QWORD *v8; // r14
  int Factory; // eax
  unsigned int v10; // ebx
  LANGID ThreadUILanguage; // ax
  BOOL v12; // r15d
  __int64 v14; // rdx
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_OWORD *)(a1 + 16);
  v4 = 3LL;
  v5 = (_OWORD *)(a2 + 688);
  do
  {
    *v3 = *v5;
    v3[1] = v5[1];
    v3[2] = v5[2];
    v3[3] = v5[3];
    v3[4] = v5[4];
    v3[5] = v5[5];
    v3[6] = v5[6];
    v3 += 8;
    v7 = v5[7];
    v5 += 8;
    *(v3 - 1) = v7;
    --v4;
  }
  while ( v4 );
  v8 = (_QWORD *)(a1 + 568);
  *v3 = *v5;
  v3[1] = v5[1];
  v3[2] = v5[2];
  v3[3] = v5[3];
  v3[4] = v5[4];
  v3[5] = v5[5];
  v3[6] = v5[6];
  sub_180008184((__int64 *)(a1 + 568));
  Factory = DWriteCreateFactory(0LL, &unk_1805ED9D8, a1 + 568);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v14 = 65LL;
  }
  else
  {
    ThreadUILanguage = GetThreadUILanguage();
    v12 = sub_18005CB94(ThreadUILanguage) != 0;
    sub_180008184((__int64 *)(a1 + 536));
    Factory = sub_18005C618(
                *v8,
                (unsigned int)L"Segoe MDL2 Assets",
                400,
                (int)(float)-(float)((float)((float)*(int *)(a1 + 396) * (float)*(int *)(a2 + 4)) / -72.0),
                2,
                2,
                v12,
                a1 + 536);
    v10 = Factory;
    if ( Factory < 0 )
    {
      v14 = 78LL;
    }
    else
    {
      sub_180008184((__int64 *)(a1 + 544));
      Factory = sub_18005C53C(*v8, *(_DWORD *)(a2 + 4), 13004, 13006, 13005, 0, 1, v12, a1 + 544);
      v10 = Factory;
      if ( Factory < 0 )
      {
        v14 = 89LL;
      }
      else
      {
        Factory = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 544) + 40LL))(
                    *(_QWORD *)(a1 + 544),
                    1LL);
        v10 = Factory;
        if ( Factory < 0 )
        {
          v14 = 90LL;
        }
        else
        {
          sub_180008184((__int64 *)(a1 + 552));
          Factory = sub_18005C618(
                      *v8,
                      (unsigned int)L"Segoe MDL2 Assets",
                      400,
                      (int)(float)-(float)((float)((float)*(int *)(a1 + 328) * (float)*(int *)(a2 + 4)) / -72.0),
                      2,
                      1,
                      v12,
                      a1 + 552);
          v10 = Factory;
          if ( Factory < 0 )
          {
            v14 = 100LL;
          }
          else
          {
            sub_180008184((__int64 *)(a1 + 560));
            Factory = sub_18005C53C(*v8, *(_DWORD *)(a2 + 4), 13008, 13010, 13009, 2, 2, v12, a1 + 560);
            v10 = Factory;
            if ( Factory >= 0 )
              return 0LL;
            v14 = 111LL;
          }
        }
      }
    }
  }
  sub_1800E45D0(
    retaddr,
    v14,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
    (unsigned int)Factory);
  return v10;
}
