/*
 * XREFs of sub_180508AA0 @ 0x180508AA0
 * Callers:
 *     sub_1805087A0 @ 0x1805087A0 (sub_1805087A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     sub_180040AD0 @ 0x180040AD0 (sub_180040AD0.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560A68 @ 0x180560A68 (sub_180560A68.c)
 */

__int64 __fastcall sub_180508AA0(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  LANGID ThreadUILanguage; // ax
  int v18; // eax
  __int64 v19; // rdi
  BOOL v20; // esi
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h] BYREF
  int v26; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v27[40]; // [rsp+38h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  *a6 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48), a2) )
  {
    v10 = sub_180040AD0(a1, a4, 0);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 295;
      goto LABEL_5;
    }
    return 0LL;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 4LL) )
  {
    v14 = **(_QWORD **)(a1 + 48);
    if ( a3 == 5 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v14 + 232))(*(_QWORD *)(a1 + 48), a2, a4);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 235;
        goto LABEL_5;
      }
    }
    else
    {
      v15 = (*(unsigned int (__fastcall **)(_QWORD))(v14 + 48))(*(_QWORD *)(a1 + 48)) == 0;
      v16 = **(_QWORD **)(a1 + 48);
      if ( v15 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(v16 + 136))(
                *(_QWORD *)(a1 + 48),
                a2,
                0LL,
                &v26);
        v11 = v10;
        if ( v10 < 0 )
        {
          v12 = 272;
          goto LABEL_5;
        }
        v19 = *(_QWORD *)(a1 + 48);
        v20 = v26 == 0;
        v25 = 0LL;
        sub_1800CA7D0(&v25);
        v21 = (*(__int64 (__fastcall **)(__int64, BOOL, void *, __int64 *))(*(_QWORD *)v19 + 88LL))(
                v19,
                v20,
                &unk_18060B958,
                &v25);
        v11 = v21;
        if ( v21 >= 0 )
        {
          v22 = v25;
          v24 = 0LL;
          sub_180008184(&v24);
          (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v22 + 40LL))(v22, &unk_1805F0E38, &v24);
          v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
                  *(_QWORD *)(a1 + 48),
                  v24,
                  a4);
          v11 = v23;
          if ( v23 >= 0 )
          {
            sub_180013F58((_QWORD *)(a1 + 16), v24, 5u);
            sub_180008184(&v24);
            sub_1800CA7D0(&v25);
            return 0LL;
          }
          sub_1800E45D0((int)retaddr, 284, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v23);
          sub_180008184(&v24);
        }
        else
        {
          sub_1800E45D0((int)retaddr, 278, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v21);
        }
        sub_1800CA7D0(&v25);
        return v11;
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(v16 + 24))(*(_QWORD *)(a1 + 48), v27);
      if ( (unsigned int)sub_180560A68(v27) > 1 )
      {
        ThreadUILanguage = GetThreadUILanguage();
        v18 = sub_18005CB94(ThreadUILanguage);
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, _QWORD))(**(_QWORD **)(a1 + 48) + 216LL))(
                *(_QWORD *)(a1 + 48),
                a4,
                v18 == 0,
                0LL);
        v11 = v10;
        if ( v10 < 0 )
        {
          v12 = 253;
          goto LABEL_5;
        }
        *a6 |= 2u;
        return 0LL;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
              *(_QWORD *)(a1 + 48),
              a2,
              a4);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 259;
        goto LABEL_5;
      }
    }
    sub_180013F58((_QWORD *)(a1 + 16), a2, 5u);
    return 0LL;
  }
  v10 = sub_180040AD0(a1, a4, 0);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 228;
LABEL_5:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v10);
    return v11;
  }
  return 0LL;
}
